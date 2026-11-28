/*
 * XREFs of Def_ArePasteEffectsAvailable @ 0x1801C2AC0
 * Callers:
 *     Def_IsPasteAvailable @ 0x1801C2DD0 (Def_IsPasteAvailable.c)
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x1801EAB44 (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 * Callees:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18009A168 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18009A1A8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017B500 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801A2454 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801A2F98 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z @ 0x1801C1438 (-_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801C1720 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 */

_BOOL8 __fastcall Def_ArePasteEffectsAvailable(struct IDropTarget *a1, int a2, struct IUnknown *a3, _DWORD *a4)
{
  BOOL v4; // edi
  char DWORD; // bl
  char v10; // bl
  int v11; // r14d
  int v12; // r14d
  HCURSOR v14[2]; // [rsp+20h] [rbp-78h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a1 && CountClipboardFormats() > 0 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v14, a3);
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)v16, 0);
    if ( (int)_GetClipboard(&ppDataObj) >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, word_1805F934C, 5u);
      if ( v16[4] )
        DWORD = 0;
      v10 = a2 & DWORD;
      v11 = _CheckEffect(a1, ppDataObj, v10 & 3);
      v12 = _CheckEffect(a1, ppDataObj, v10 & 4) | v11;
      if ( a4 )
        *a4 = v12;
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
      v4 = (a2 & v12) != 0;
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v16);
    CAutoWaitCursor::~CAutoWaitCursor(v14);
  }
  return v4;
}
