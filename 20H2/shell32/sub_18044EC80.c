/*
 * XREFs of sub_18044EC80 @ 0x18044EC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C3CC0 @ 0x1800C3CC0 (sub_1800C3CC0.c)
 *     sub_18044DF38 @ 0x18044DF38 (sub_18044DF38.c)
 */

__int64 __fastcall sub_18044EC80(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v6; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  HRESULT Service; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  IUnknown *v14; // rcx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( v6 )
  {
    v12 = *(_QWORD *)&a2->Data1 - 0x4519CCC9CDE725B0LL;
    if ( *(_QWORD *)&a2->Data1 == 0x4519CCC9CDE725B0LL )
      v12 = *(_QWORD *)a2->Data4 + 0x314B058DA2CD816FLL;
    if ( !v12 )
      return (unsigned int)QISearch((void *)(a1 - 32), &stru_1805AEA90, a3, a4);
    v13 = *(_QWORD *)&a2->Data1 - 0x44C0BC17E07010ECLL;
    if ( *(_QWORD *)&a2->Data1 == 0x44C0BC17E07010ECLL )
      v13 = *(_QWORD *)a2->Data4 + 0x2361A43638B94F69LL;
    if ( v13 )
    {
      v14 = *(IUnknown **)(a1 + 1864);
      if ( v14 )
      {
        Service = IUnknown_QueryService(v14, a2, a3, a4);
        if ( Service >= 0 )
          return (unsigned int)Service;
      }
      return (unsigned int)IUnknown_QueryService(*(IUnknown **)(a1 + 48), a2, a3, a4);
    }
    else
    {
      return (unsigned int)QISearch((void *)(a1 - 32), &stru_1805AEA90, a3, a4);
    }
  }
  v9 = sub_180040F50(0x58uLL);
  if ( v9 )
    v10 = sub_18044DF38(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    Service = QISearch(v10, &stru_18059CBF0, a3, a4);
    sub_1800C3CC0((__int64)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
