/*
 * XREFs of ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BB278
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801BAF2C (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 */

void *__fastcall _SetStubWindowInformation(HWND hWnd, int a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  void *v6; // rbx
  unsigned int v7; // esi
  HANDLE v8; // rax
  _DWORD *v9; // rax
  void *v10; // rdi

  v6 = 0LL;
  v7 = ILGetSizeAndDepth(a3, 0LL);
  if ( v7 + 4 >= v7 )
  {
    v8 = SHAllocShared(0LL, v7 + 4, 0);
    v6 = v8;
    if ( v8 )
    {
      v9 = SHLockShared(v8, 0);
      v10 = v9;
      if ( v9 )
      {
        *v9 = a2;
        memcpy_0(v9 + 1, a3, v7);
        SHUnlockShared(v10);
        SetWindowLongPtrW(hWnd, 0, (LONG_PTR)v6);
      }
      else
      {
        SHFreeShared(v6, 0);
        return 0LL;
      }
    }
  }
  return v6;
}
