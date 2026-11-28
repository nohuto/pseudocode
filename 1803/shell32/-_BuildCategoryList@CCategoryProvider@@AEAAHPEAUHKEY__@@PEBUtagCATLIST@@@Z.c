/*
 * XREFs of ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x1801CEE64
 * Callers:
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x1801CC960 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 * Callees:
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     SHCLSIDFromString @ 0x18009F260 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

HDSA __fastcall CCategoryProvider::_BuildCategoryList(CCategoryProvider *this, HKEY a2, const struct tagCATLIST *a3)
{
  HDSA result; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  DWORD v10; // ebx
  struct _DSA *v12; // rcx
  DWORD cchName; // [rsp+40h] [rbp-79h] BYREF
  _OWORD pitem[2]; // [rsp+48h] [rbp-71h] BYREF
  int v15; // [rsp+68h] [rbp-51h]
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
      memset_0(pitem, 0, 0x30uLL);
      v9 = *((_QWORD *)a3 + 1);
      pitem[0] = *(_OWORD *)v7;
      if ( v9 )
      {
        pitem[1] = *(_OWORD *)v9;
        v15 = *(_DWORD *)(v9 + 16);
      }
      DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, pitem);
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
          memset_0(pitem, 0, 0x30uLL);
          v12 = (struct _DSA *)*((_QWORD *)this + 5);
          pitem[0] = pclsid;
          DSA_InsertItem(v12, 0x7FFFFFFF, pitem);
        }
      }
    }
    return (HDSA)1;
  }
  return result;
}
