/*
 * XREFs of sub_1800E3A44 @ 0x1800E3A44
 * Callers:
 *     sub_1800E1F50 @ 0x1800E1F50 (sub_1800E1F50.c)
 * Callees:
 *     sub_1800E0B9C @ 0x1800E0B9C (sub_1800E0B9C.c)
 *     sub_1800E0FAC @ 0x1800E0FAC (sub_1800E0FAC.c)
 *     sub_1800E3BB0 @ 0x1800E3BB0 (sub_1800E3BB0.c)
 *     sub_1800E3D4C @ 0x1800E3D4C (sub_1800E3D4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E3A44(__int64 a1, unsigned int a2, PROPERTYKEY *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  int v9; // ebx
  int v10; // eax
  __int64 v12; // rax
  WCHAR *v13; // rcx
  __int64 v14; // rdx
  char v15; // [rsp+40h] [rbp-C0h]
  char v16; // [rsp+41h] [rbp-BFh]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszValue[264]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[1056]; // [rsp+270h] [rbp+170h] BYREF

  v9 = -2147467259;
  v10 = sub_1800E3D4C(a1, a4, v20, a4);
  if ( v10 )
  {
    if ( v10 > 0 )
      return (unsigned __int16)v10 | 0x80070000;
    else
      return (unsigned int)v10;
  }
  else if ( (unsigned __int8)sub_1800E3BB0(a1, a2, v20, a5, pszValue) )
  {
    v9 = sub_1800E0FAC((HKEY)((v15 != 0) - 0x7FFFFFFFLL), a3, v16, &hKey, &hkey);
    if ( v9 >= 0 )
    {
      if ( hKey )
        v9 = sub_1800E0B9C(hKey, pszValue, a6);
      else
        v9 = -2147467259;
      if ( v9 >= 0 )
        goto LABEL_11;
      if ( hkey )
        v9 = sub_1800E0B9C(hkey, pszValue, a6);
      if ( v9 >= 0 )
      {
LABEL_11:
        if ( a3->pid == 5 )
        {
          v12 = *(_QWORD *)&a3->fmtid.Data1 - 0x4D16FF59841E4F90LL;
          if ( *(_QWORD *)&a3->fmtid.Data1 == 0x4D16FF59841E4F90LL )
            v12 = *(_QWORD *)a3->fmtid.Data4 - 0x6DB3FABF1BE84789LL;
          if ( !v12 && *(_WORD *)a6 == 8 )
          {
            v13 = *(WCHAR **)(a6 + 8);
            v14 = -1LL;
            do
              ++v14;
            while ( v13[v14] );
            CharUpperBuffW(v13, v14);
          }
        }
      }
      RegCloseKey(hKey);
      RegCloseKey(hkey);
    }
  }
  return (unsigned int)v9;
}
