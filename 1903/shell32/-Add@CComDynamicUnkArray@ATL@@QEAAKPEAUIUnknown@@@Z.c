/*
 * XREFs of ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804A6394
 * Callers:
 *     ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1804A6500 (-Advise@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVC.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall ATL::CComDynamicUnkArray::Add(ATL::CComDynamicUnkArray *this, struct IUnknown *a2)
{
  int v2; // r8d
  ATL::CComDynamicUnkArray *v4; // rbx
  __int64 result; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  char *i; // rdx
  unsigned __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rax
  size_t v12; // r8

  v2 = *((_DWORD *)this + 2);
  v4 = this;
  if ( !v2 )
  {
    *(_QWORD *)this = a2;
    result = 1LL;
    *((_DWORD *)this + 2) = 1;
    return result;
  }
  if ( v2 == 1 )
  {
    v6 = malloc(0x20uLL);
    v7 = v6;
    if ( !v6 )
      return 0LL;
    memset_0(v6, 0, 0x20uLL);
    v2 = 4;
    *v7 = *(_QWORD *)v4;
    *(_QWORD *)v4 = v7;
    *((_DWORD *)v4 + 2) = 4;
  }
  i = (char *)v4;
  if ( v2 < 2 )
    goto LABEL_9;
  for ( i = *(char **)v4; ; i += 8 )
  {
    if ( v2 >= 2 )
      v9 = *(_QWORD *)v4 + 8LL * *((int *)v4 + 2);
    else
LABEL_9:
      v9 = (unsigned __int64)v4 + 8 * v2;
    if ( (unsigned __int64)i >= v9 )
      break;
    if ( !*(_QWORD *)i )
    {
      *(_QWORD *)i = a2;
      if ( *((int *)v4 + 2) >= 2 )
        v4 = *(ATL::CComDynamicUnkArray **)v4;
      return (unsigned int)((i - (char *)v4) >> 3) + 1;
    }
  }
  v10 = 2 * *((_DWORD *)v4 + 2);
  v11 = _o_realloc(*(_QWORD *)v4, 8LL * v10);
  if ( !v11 )
    return 0LL;
  v12 = 8LL * *((int *)v4 + 2);
  *(_QWORD *)v4 = v11;
  memset_0((void *)(v12 + v11), 0, v12);
  *(_QWORD *)(*(_QWORD *)v4 + 8LL * *((int *)v4 + 2)) = a2;
  result = (unsigned int)(*((_DWORD *)v4 + 2) + 1);
  *((_DWORD *)v4 + 2) = v10;
  return result;
}
