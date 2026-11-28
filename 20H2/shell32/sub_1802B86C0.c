/*
 * XREFs of sub_1802B86C0 @ 0x1802B86C0
 * Callers:
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1802B86C0(__int64 a1, const WCHAR *a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  UINT v7; // r9d
  HICON hIcon; // rax
  _DWORD *v10; // [rsp+30h] [rbp-308h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF
  STGMEDIUM v12; // [rsp+300h] [rbp-38h] BYREF

  v5 = 0;
  if ( (int)sub_180005DE8(a1, (__int64)&v12, (__int64)&v10) >= 0 )
  {
    if ( *v10 == 1 )
    {
      memset(&psfi, 0, sizeof(psfi));
      SHGetFileInfoW_0(a2, 0, &psfi, v7, 0x328u);
      hIcon = psfi.hIcon;
      if ( !psfi.hIcon )
      {
LABEL_7:
        sub_180005D84(v6, &v12);
        return v5;
      }
      *(_DWORD *)(a3 + 4) |= 2u;
      *(_QWORD *)(a3 + 24) = hIcon;
    }
    else
    {
      *(_DWORD *)(a3 + 4) |= 4u;
      *(_QWORD *)(a3 + 24) = 133LL;
    }
    v5 = 1;
    goto LABEL_7;
  }
  return v5;
}
