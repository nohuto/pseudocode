/*
 * XREFs of ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C5330
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18008D96C (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1802C5768 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragEnter(
        CExeDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v8; // edi
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryGetData)(IDataObject *, FORMATETC *); // rax
  __int16 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h]
  int v14; // [rsp+30h] [rbp-40h]
  int v15; // [rsp+34h] [rbp-3Ch]
  int v16; // [rsp+38h] [rbp-38h]
  __int16 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]

  IDLData_InitializeClipboardFormats();
  v12 = 15;
  v8 = 0;
  v15 = -1;
  v20 = -1;
  v13 = 0LL;
  v17 = word_1805F936C;
  lpVtbl = (struct IDataObjectVtbl *)a2->lpVtbl;
  v14 = 1;
  v16 = 1;
  v19 = 1;
  QueryGetData = lpVtbl->QueryGetData;
  v21 = 1;
  v18 = 0LL;
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int16 *))QueryGetData)(a2, &v12)
    && ((unsigned int (__fastcall *)(IUnknown *, __int16 *))a2->lpVtbl[1].Release)(a2, &v17) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
    v8 = *a5;
  }
  *((_DWORD *)this + 9) = v8;
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 71, a2);
  CExeDropTarget::_AddDescriptionToDataObject(this, *a5);
  return 0LL;
}
