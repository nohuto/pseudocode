/*
 * XREFs of ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18002B3DC
 * Callers:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x180209698 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002B670 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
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
  unsigned int v8; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // r14d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  DWORD v14; // eax
  DWORD v15; // r13d
  HANDLE v16; // rax
  void *v17; // rdi
  _DWORD *v18; // rax
  _DWORD *v19; // rbx
  char *v20; // r15
  int v21; // eax
  CHANGEEVENT *v22; // rax
  CHANGEEVENT *v23; // rsi
  int IsValid; // ebx
  void *v26; // [rsp+20h] [rbp-48h]
  unsigned int v28; // [rsp+78h] [rbp+10h]
  const struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+88h] [rbp+20h]

  Src = a4;
  v26 = 0LL;
  if ( !a2 || ((a2 - 1) & a2) == 0 )
  {
    v8 = 0;
    if ( a4 )
    {
      v8 = 2;
      do
      {
        if ( !*(_WORD *)a4 )
          break;
        v8 += *(unsigned __int16 *)a4;
        a4 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
      }
      while ( a4 );
    }
    v9 = a5;
    v10 = (v8 + 7) & 0xFFFFFFF8;
    v11 = 0;
    v28 = v10;
    if ( a5 )
    {
      v11 = 2;
      do
      {
        if ( !*(_WORD *)v9 )
          break;
        v11 += *(unsigned __int16 *)v9;
        v9 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v9 + *(unsigned __int16 *)v9);
      }
      while ( v9 );
      v10 = (v8 + 7) & 0xFFFFFFF8;
    }
    v12 = v10 + 48;
    if ( v12 >= 0x30 )
    {
      v13 = v12;
      v14 = v11 + v12;
      if ( v11 + v13 >= v13 )
      {
        v15 = v14;
        v16 = SHAllocShared(0LL, v14, dwProcessId);
        v17 = v16;
        if ( v16 )
        {
          v18 = (_DWORD *)SHLockSharedEx(v16, dwProcessId, 1LL);
          v19 = v18;
          if ( v18 )
          {
            v18[1] = v15;
            v18[2] = 48;
            *v18 = -86050082;
            v18[8] = a1;
            v18[4] = a3;
            v18[5] = a7;
            v18[3] = a2;
            v18[9] = dwProcessId;
            v20 = (char *)(v18 + 12);
            v18[10] = GetCurrentThreadId();
            v21 = (_DWORD)v19 + 48;
            if ( Src )
            {
              v19[6] = 48;
              memcpy_0(v19 + 12, Src, v8);
              v21 = (_DWORD)v20 + v28;
              v20 += v28;
            }
            if ( a5 )
            {
              v19[7] = v21 - (_DWORD)v19;
              memcpy_0(v20, a5, v11);
            }
            SHUnlockShared(v19);
            v22 = (CHANGEEVENT *)SHLockSharedEx(v17, dwProcessId, 0LL);
            v23 = v22;
            if ( !v22 || (IsValid = CHANGEEVENT::IsValid(v22), SHUnlockShared(v23), IsValid) )
            {
              v26 = v17;
              v17 = 0LL;
            }
          }
          if ( v17 )
            SHFreeShared(v17, dwProcessId);
        }
      }
    }
  }
  return v26;
}
