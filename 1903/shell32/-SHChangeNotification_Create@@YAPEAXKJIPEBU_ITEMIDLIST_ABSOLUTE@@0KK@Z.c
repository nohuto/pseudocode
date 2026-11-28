/*
 * XREFs of ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18004F228
 * Callers:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x180258C4C (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180051580 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

void *__fastcall SHChangeNotification_Create(
        int a1,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        DWORD dwProcessId,
        unsigned int a7)
{
  void *v8; // rsi
  unsigned int v9; // ebp
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // r14d
  unsigned int v13; // eax
  HANDLE v14; // rax
  void *v15; // rdi
  _DWORD *v16; // rax
  _DWORD *v17; // rbx
  char *v18; // rsi
  CHANGEEVENT *v19; // rax
  CHANGEEVENT *v20; // rsi
  int IsValid; // ebx
  unsigned int v23; // [rsp+20h] [rbp-48h]
  const struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+88h] [rbp+20h]

  Src = a4;
  v8 = 0LL;
  if ( !a2 || ((a2 - 1) & a2) == 0 )
  {
    v9 = 0;
    if ( a4 )
    {
      v9 = 2;
      do
      {
        if ( !*(_WORD *)a4 )
          break;
        v9 += *(unsigned __int16 *)a4;
        a4 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
      }
      while ( a4 );
    }
    v10 = a5;
    v11 = (v9 + 7) & 0xFFFFFFF8;
    v12 = 0;
    if ( a5 )
    {
      v12 = 2;
      do
      {
        if ( !*(_WORD *)v10 )
          break;
        v12 += *(unsigned __int16 *)v10;
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v10 + *(unsigned __int16 *)v10);
      }
      while ( v10 );
      v11 = (v9 + 7) & 0xFFFFFFF8;
    }
    v13 = v11 + 48;
    if ( v13 >= 0x30 )
    {
      v23 = v12 + v13;
      if ( v12 + v13 >= v13 )
      {
        v14 = SHAllocShared(0LL, v12 + v13, dwProcessId);
        v15 = v14;
        if ( v14 )
        {
          v16 = (_DWORD *)SHLockSharedEx(v14, dwProcessId, 1LL);
          v17 = v16;
          if ( v16 )
          {
            v18 = (char *)(v16 + 12);
            v16[2] = 48;
            v16[1] = v23;
            v16[8] = a1;
            v16[4] = a3;
            v16[5] = a7;
            *v16 = -86050082;
            v16[3] = a2;
            v16[9] = dwProcessId;
            v16[10] = GetCurrentThreadId();
            if ( Src )
            {
              v17[6] = 48;
              memcpy_0(v18, Src, v9);
              v18 += (v9 + 7) & 0xFFFFFFF8;
            }
            if ( a5 )
            {
              v17[7] = (_DWORD)v18 - (_DWORD)v17;
              memcpy_0(v18, a5, v12);
            }
            SHUnlockShared(v17);
            v19 = (CHANGEEVENT *)SHLockSharedEx(v15, dwProcessId, 0LL);
            v20 = v19;
            if ( v19 && (IsValid = CHANGEEVENT::IsValid(v19), SHUnlockShared(v20), !IsValid) )
            {
              v8 = 0LL;
            }
            else
            {
              v8 = v15;
              v15 = 0LL;
            }
          }
          if ( v15 )
            SHFreeShared(v15, dwProcessId);
        }
      }
    }
  }
  return v8;
}
