/*
 * XREFs of WerpUnregisterRuntimeExceptionModule @ 0x180003E2C
 * Callers:
 *     WerUnregisterRuntimeExceptionModule @ 0x180003E20 (WerUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18004380C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x1800439C4 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180043A28 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180043A78 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180045158 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 */

__int64 __fastcall WerpUnregisterRuntimeExceptionModule(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _PEB *v5; // rdi
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // r11
  _QWORD *v8; // rdx
  _QWORD *i; // rcx
  unsigned __int16 *v10; // rax
  int v11; // r10d
  int v12; // r8d
  __int64 v13; // rax

  v4 = -2147467259;
  if ( a1 )
  {
    v5 = WerpCurrentPeb();
    if ( v5 )
    {
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5480LL);
      }
      else
      {
        WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v5->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
        {
          HeapHandle = WerpGetHeapHandle();
          v8 = 0LL;
          if ( HeapHandle )
          {
            for ( i = (_QWORD *)*((_QWORD *)WerRegistrationData + 287); ; i = (_QWORD *)*i )
            {
              if ( !i )
              {
                v4 = -2147024894;
                goto LABEL_22;
              }
              v10 = (unsigned __int16 *)(i + 3);
              do
              {
                v11 = *(unsigned __int16 *)((char *)v10 + a1 - (_QWORD)(i + 3));
                v12 = *v10 - v11;
                if ( v12 )
                  break;
                ++v10;
              }
              while ( v11 );
              if ( !v12 && i[2] == a2 )
                break;
              v8 = i;
            }
            v13 = *i;
            if ( v8 )
              *v8 = v13;
            else
              *((_QWORD *)WerRegistrationData + 287) = v13;
            WerpHeapFree(HeapHandle, i);
            v4 = 0;
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 5501LL);
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5490LL);
        }
LABEL_22:
        RtlReleasePebLock();
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5472LL);
    }
    return v4;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5464);
    return 2147942487LL;
  }
}
