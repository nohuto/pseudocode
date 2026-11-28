/*
 * XREFs of ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18027F3DC
 * Callers:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18027F900 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?IsMultiBitSet@@YAHJ@Z @ 0x18027E828 (-IsMultiBitSet@@YAHJ@Z.c)
 *     ?s_IsValidHandle@CHANGEEVENT@@SAHPEAXK@Z @ 0x1802803D8 (-s_IsValidHandle@CHANGEEVENT@@SAHPEAXK@Z.c)
 */

void *__fastcall SHChangeNotification_Create(
        int a1,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        DWORD dwProcessId,
        unsigned int a7)
{
  void *v8; // r14
  const struct _ITEMIDLIST_RELATIVE *v9; // r9
  unsigned int v10; // ebx
  unsigned int *v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  DWORD v14; // r15d
  HANDLE v15; // rax
  void *v16; // rbx
  _DWORD *v17; // rax
  _DWORD *v18; // rdi
  char *v19; // rsi
  unsigned int Size; // [rsp+20h] [rbp-48h]
  unsigned int v22; // [rsp+28h] [rbp-40h]

  v8 = 0LL;
  if ( !(unsigned int)IsMultiBitSet(a2) )
  {
    Size = ILGetSizeAndDepth(v9, 0LL);
    v10 = (Size + 7) & 0xFFFFFFF8;
    v12 = ILGetSizeAndDepth(Src, v11);
    v13 = v10 + 48;
    v22 = v12;
    if ( v10 < 0xFFFFFFD0 )
    {
      v14 = v13 + v12;
      if ( v13 + v12 >= v13 )
      {
        v15 = SHAllocShared(0LL, v14, dwProcessId);
        v16 = v15;
        if ( v15 )
        {
          v17 = (_DWORD *)SHLockSharedEx(v15, dwProcessId, 1LL);
          v18 = v17;
          if ( v17 )
          {
            v19 = (char *)(v17 + 12);
            v17[1] = v14;
            v17[2] = 48;
            *v17 = -86050082;
            v17[8] = a1;
            v17[3] = a2;
            v17[4] = a3;
            v17[5] = a7;
            v17[9] = dwProcessId;
            v17[10] = GetCurrentThreadId();
            if ( a4 )
            {
              v18[6] = 48;
              memcpy_0(v19, a4, Size);
              v19 += (Size + 7) & 0xFFFFFFF8;
            }
            if ( Src )
            {
              v18[7] = (_DWORD)v19 - (_DWORD)v18;
              memcpy_0(v19, Src, v22);
            }
            SHUnlockShared(v18);
            if ( (unsigned int)CHANGEEVENT::s_IsValidHandle(v16, dwProcessId) )
            {
              v8 = v16;
              v16 = 0LL;
            }
          }
          if ( v16 )
            SHFreeShared(v16, dwProcessId);
        }
      }
    }
  }
  return v8;
}
