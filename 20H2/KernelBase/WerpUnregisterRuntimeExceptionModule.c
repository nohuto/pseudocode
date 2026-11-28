/*
 * XREFs of WerpUnregisterRuntimeExceptionModule @ 0x180086FDC
 * Callers:
 *     WerUnregisterRuntimeExceptionModule @ 0x180086FD0 (WerUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18002B220 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18002D86C (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002DA24 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002DA88 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002DAD8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpUnregisterRuntimeExceptionModule(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _PEB *v5; // rdi
  const wchar_t *WerRegistrationData; // rdi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // r11
  _QWORD *v8; // rdx
  char *i; // rax
  unsigned __int16 *v10; // rcx
  int v11; // r10d
  int v12; // r8d
  __int64 v13; // rcx

  v4 = -2147467259;
  if ( a1 )
  {
    v5 = WerpCurrentPeb();
    if ( v5 )
    {
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5479LL);
      }
      else
      {
        WerRegistrationData = (const wchar_t *)v5->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
        {
          HeapHandle = WerpGetHeapHandle();
          v8 = 0LL;
          if ( HeapHandle )
          {
            for ( i = (char *)*((_QWORD *)WerRegistrationData + 287); ; i = *(char **)i )
            {
              if ( !i )
              {
                v4 = -2147024894;
                goto LABEL_22;
              }
              v10 = (unsigned __int16 *)(i + 24);
              do
              {
                v11 = *(unsigned __int16 *)((char *)v10 + a1 - (_QWORD)(i + 24));
                v12 = *v10 - v11;
                if ( v12 )
                  break;
                ++v10;
              }
              while ( v11 );
              if ( !v12 && *((_QWORD *)i + 2) == a2 )
                break;
              v8 = i;
            }
            v13 = *(_QWORD *)i;
            if ( v8 )
              *v8 = v13;
            else
              *((_QWORD *)WerRegistrationData + 287) = v13;
            WerpHeapFree(HeapHandle, (void **)i);
            v4 = 0;
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 5500LL);
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5489LL);
        }
LABEL_22:
        RtlReleasePebLock();
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5471LL);
    }
    return v4;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5463);
    return 2147942487LL;
  }
}
