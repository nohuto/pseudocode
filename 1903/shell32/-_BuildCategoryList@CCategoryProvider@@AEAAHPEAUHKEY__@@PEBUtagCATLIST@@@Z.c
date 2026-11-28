/*
 * XREFs of ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x18021C398
 * Callers:
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x180219AD0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     SHCLSIDFromString @ 0x1800B2F00 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

HDSA __fastcall CCategoryProvider::_BuildCategoryList(CCategoryProvider *this, HKEY a2, const struct tagCATLIST *a3)
{
  HDSA result; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int128 *v9; // rax
  DWORD v10; // ebx
  struct _DSA *v12; // rcx
  DWORD cchName; // [rsp+40h] [rbp-79h] BYREF
  CLSID pitem; // [rsp+48h] [rbp-71h] BYREF
  __int128 v15; // [rsp+58h] [rbp-61h]
  __int128 v16; // [rsp+68h] [rbp-51h]
  CLSID pclsid; // [rsp+78h] [rbp-41h] BYREF
  WCHAR Name[40]; // [rsp+90h] [rbp-29h] BYREF

  result = g_pfn_DSA_Create(48, 3);
  *((_QWORD *)this + 5) = result;
  if ( result )
  {
    while ( 1 )
    {
      v7 = *(_QWORD **)a3;
      v8 = **(_QWORD **)a3 - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v8 )
        v8 = v7[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v8 )
        break;
      memset_0(&pitem, 0, 0x30uLL);
      v9 = (__int128 *)*((_QWORD *)a3 + 1);
      pitem = *(CLSID *)v7;
      if ( v9 )
      {
        v15 = *v9;
        LODWORD(v16) = *((_DWORD *)v9 + 4);
      }
      DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, &pitem);
      a3 = (const struct tagCATLIST *)((char *)a3 + 16);
    }
    v10 = 0;
    cchName = 39;
    if ( a2 )
    {
      while ( !RegEnumKeyExW(a2, v10++, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
      {
        cchName = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          v12 = (struct _DSA *)*((_QWORD *)this + 5);
          v15 = 0LL;
          v16 = 0LL;
          pitem = pclsid;
          DSA_InsertItem(v12, 0x7FFFFFFF, &pitem);
        }
      }
    }
    return (HDSA)1;
  }
  return result;
}
