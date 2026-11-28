/*
 * XREFs of sub_180428F24 @ 0x180428F24
 * Callers:
 *     sub_1804292E0 @ 0x1804292E0 (sub_1804292E0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 *     sub_180429420 @ 0x180429420 (sub_180429420.c)
 */

__int64 __fastcall sub_180428F24(__int64 a1, __int64 a2)
{
  ITEMIDLIST *v3; // rax
  ITEMIDLIST *v4; // rcx
  unsigned int v5; // edi
  HWND v6; // rax
  ULONG v7; // eax
  __int64 v8; // r9
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 32) = a2;
  v3 = (ITEMIDLIST *)sub_180040F50(0x28uLL);
  pshcne.pidl = v3;
  v4 = v3;
  if ( v3 )
  {
    *(_DWORD *)&v3[4].mkid.cb = 0;
    *(_QWORD *)&v3->mkid.cb = &off_1805AA040;
    *(_DWORD *)v3[2].mkid.abID = 1;
    *(_DWORD *)v3[10].mkid.abID = 0;
    *(IID *)((char *)&v3[5].mkid.cb + 1) = stru_180602260;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(a1 + 64) = v4;
  if ( v4 )
  {
    *(_DWORD *)&v4[4].mkid.cb = *(_DWORD *)a1;
    *(_OWORD *)((char *)&v4[5].mkid.cb + 1) = xmmword_18064FA60;
    sub_180429420(v4);
  }
  v5 = -2147467259;
  v6 = (HWND)SHCORE_188(sub_180429330, 0LL, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 80) = v6;
  if ( v6 )
  {
    pshcne.pidl = *(LPCITEMIDLIST *)(a1 + 16);
    pshcne.fRecursive = 1;
    v7 = SHChangeNotifyRegister(v6, 32771, 32, 0x401u, 1, &pshcne);
    *(_DWORD *)(a1 + 72) = v7;
    if ( v7 )
    {
      v5 = 0;
      if ( *(_DWORD *)(a1 + 28) )
        sub_1801CC02C(*(LPCWSTR *)(a1 + 32), 0, *(LPCITEMIDLIST *)(a1 + 16), v8, (__int64)"eject");
    }
  }
  return v5;
}
