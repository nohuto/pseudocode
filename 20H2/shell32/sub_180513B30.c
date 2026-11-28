/*
 * XREFs of sub_180513B30 @ 0x180513B30
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022F454 @ 0x18022F454 (sub_18022F454.c)
 */

__int64 __fastcall sub_180513B30(__int64 a1, HMENU a2, __int64 a3, unsigned int a4)
{
  int v7; // ebp
  UINT v8; // edi
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-58h] BYREF

  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80));
  if ( v7 >= 0 )
  {
    v8 = sub_18022F454(a2, *(__int64 **)(a1 + 80), a4, *(const WCHAR **)(a1 + 144));
    if ( v8 != -1 )
    {
      memset(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 2;
      GetMenuItemInfoW(a2, v8, 1, &mii);
      mii.fMask = 64;
      *(_DWORD *)(a1 + 136) = mii.wID - a4;
      mii.dwTypeData = *(LPWSTR *)(a1 + 152);
      SetMenuItemInfoW(a2, v8, 1, &mii);
    }
  }
  return (unsigned int)v7;
}
