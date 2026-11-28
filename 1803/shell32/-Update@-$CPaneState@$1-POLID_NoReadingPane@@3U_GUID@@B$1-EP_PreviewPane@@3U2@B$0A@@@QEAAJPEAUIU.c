/*
 * XREFs of ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800085AC
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180008130 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800718CC (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
        __int64 a1,
        IUnknown *a2,
        struct IUnknown *a3,
        unsigned __int16 a4)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ecx
  int v10; // r8d
  struct _GUID v12; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a3);
  *(_DWORD *)(a1 + 16) = a4;
  v7 = *(_QWORD *)&POLID_NoReadingPane.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&POLID_NoReadingPane.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)POLID_NoReadingPane.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
    goto LABEL_6;
  v8 = SHWindowsPolicy(&POLID_NoReadingPane);
  if ( v8 == 1 )
  {
    v10 = 131074;
    goto LABEL_14;
  }
  if ( v8 == 2 )
  {
    v10 = 131073;
LABEL_14:
    *(_DWORD *)(a1 + 20) = v10;
    goto LABEL_11;
  }
LABEL_6:
  v13 = 0;
  v12 = EP_PreviewPane;
  IUnknown_GetExplorerPaneState(a2, &v12, &v13);
  v9 = v13;
  if ( !(_WORD)v13 )
    v9 = v13 | 2;
  *(_DWORD *)(a1 + 20) = v9;
  if ( (v9 & 0x30000) != 0 || (v10 = *(_DWORD *)(a1 + 16), !(_WORD)v10) )
    v10 = v9;
LABEL_11:
  *(_DWORD *)(a1 + 24) = v10;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, v10 & 1);
}
