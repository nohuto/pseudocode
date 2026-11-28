/*
 * XREFs of sub_1804A8B24 @ 0x1804A8B24
 * Callers:
 *     sub_1804A89C0 @ 0x1804A89C0 (sub_1804A89C0.c)
 * Callees:
 *     sub_180458894 @ 0x180458894 (sub_180458894.c)
 */

__int64 __fastcall sub_1804A8B24(__int64 a1, __int64 a2, DWORD a3, IStream **a4)
{
  int v6; // eax
  const WCHAR *v8; // r8
  IStream *v9; // rax

  v6 = sub_180458894(*(_QWORD *)(a1 + 80)) - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 2147500037LL;
    v8 = L"NetServerColsX";
  }
  else
  {
    v8 = L"NetDomainColsX";
  }
  v9 = SHOpenRegStream2W(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", v8, a3);
  *a4 = v9;
  return v9 == 0LL ? 0x80004005 : 0;
}
