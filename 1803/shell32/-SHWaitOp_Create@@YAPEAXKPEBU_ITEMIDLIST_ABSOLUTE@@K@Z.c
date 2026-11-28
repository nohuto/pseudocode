/*
 * XREFs of ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18009F04C
 * Callers:
 *     SignalFileOpen @ 0x18009EF60 (SignalFileOpen.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

void *__fastcall SHWaitOp_Create(__int64 a1, const struct _ITEMIDLIST_ABSOLUTE *a2, DWORD a3)
{
  unsigned int v5; // esi
  void *v6; // rdi
  HANDLE v7; // rax
  _DWORD *v8; // rax
  void *v9; // rbx

  if ( a2 )
    v5 = ILGetSizeAndDepth(a2, 0LL);
  else
    v5 = 0;
  v6 = 0LL;
  if ( v5 + 24 >= v5 )
  {
    v7 = SHAllocShared(0LL, v5 + 24, a3);
    v6 = v7;
    if ( v7 )
    {
      v8 = SHLockShared(v7, a3);
      v9 = v8;
      if ( v8 )
      {
        v8[2] = 0;
        v8[3] = 0;
        v8[4] = 0;
        *v8 = v5 + 24;
        v8[1] = 8;
        if ( a2 )
          memcpy_0(v8 + 5, a2, v5);
        SHUnlockShared(v9);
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
