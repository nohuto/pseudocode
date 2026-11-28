/*
 * XREFs of sub_1803B414C @ 0x1803B414C
 * Callers:
 *     sub_180074210 @ 0x180074210 (sub_180074210.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800E77DC @ 0x1800E77DC (sub_1800E77DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803B42C8 @ 0x1803B42C8 (sub_1803B42C8.c)
 */

__int64 __fastcall sub_1803B414C(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, DWORD grfMode, IStream **a6)
{
  signed int v10; // ebx
  unsigned __int64 v11; // rax
  IStream *v12; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubkey[264]; // [rsp+A0h] [rbp-60h] BYREF

  v10 = SHGetIDListFromObject(*(IUnknown **)(a1 + 128), &ppidl);
  if ( v10 >= 0 )
  {
    v15 = xmmword_1805F61F0;
    if ( (int)sub_1800E77DC(ppidl, &v15) < 0 )
      goto LABEL_9;
    v11 = 0x4E84F8695C4F28B5LL - v15;
    if ( (_QWORD)v15 == 0x4E84F8695C4F28B5LL )
      v11 = 0xC75C7CB91DF1608EuLL - *((_QWORD *)&v15 + 1);
    if ( v11 )
    {
      v10 = api_ms_win_shlwapi_ie_l1_1_0_24(&v15, v16, 39LL);
      if ( v10 >= 0 )
      {
        v10 = sub_180056860((char *)pszSubkey, 260LL, (const char *)L"%ws\\PerFolderTypeId\\%ws\\%ws", a4, v16, a2);
        if ( v10 >= 0 )
        {
          v12 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
          *a6 = v12;
          v10 = v12 == 0LL ? 0x80004005 : 0;
        }
      }
    }
    else
    {
LABEL_9:
      v10 = sub_1803B42C8(a1, a2, a3, a4, grfMode, a6);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v10;
}
