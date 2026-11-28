/*
 * XREFs of ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18009C8C4
 * Callers:
 *     SignalFileOpen @ 0x18009C7A0 (SignalFileOpen.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 */

void *__fastcall SHWaitOp_Create(__int64 a1, const struct _ITEMIDLIST_ABSOLUTE *a2, DWORD a3)
{
  unsigned int v5; // esi
  void *v6; // rdi
  DWORD v7; // r14d
  HANDLE v8; // rax
  _DWORD *v9; // rax
  void *v10; // rbx

  if ( a2 )
    v5 = ILGetSizeAndDepth(a2, 0LL);
  else
    v5 = 0;
  v6 = 0LL;
  v7 = v5 + 24;
  if ( v5 + 24 >= v5 )
  {
    v8 = SHAllocShared(0LL, v7, a3);
    v6 = v8;
    if ( v8 )
    {
      v9 = SHLockShared(v8, a3);
      v10 = v9;
      if ( v9 )
      {
        v9[2] = 0;
        v9[3] = 0;
        v9[4] = 0;
        *v9 = v7;
        v9[1] = 8;
        if ( a2 )
          memcpy_0(v9 + 5, a2, v5);
        SHUnlockShared(v10);
      }
      else
      {
        SHFreeShared(v6, a3);
        return 0LL;
      }
    }
  }
  return v6;
}
