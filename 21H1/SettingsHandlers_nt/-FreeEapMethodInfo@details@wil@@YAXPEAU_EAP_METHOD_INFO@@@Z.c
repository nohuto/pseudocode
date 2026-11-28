/*
 * XREFs of ?FreeEapMethodInfo@details@wil@@YAXPEAU_EAP_METHOD_INFO@@@Z @ 0x1800ABED4
 * Callers:
 *     ?FreeEapMethodInfo@details@wil@@YAXPEAU_EAP_METHOD_INFO@@@Z @ 0x1800ABED4 (-FreeEapMethodInfo@details@wil@@YAXPEAU_EAP_METHOD_INFO@@@Z.c)
 *     ?FreeEapMethodInfoArray@details@wil@@YAXPEAU_EAP_METHOD_INFO_ARRAY@@@Z @ 0x1800ABF38 (-FreeEapMethodInfoArray@details@wil@@YAXPEAU_EAP_METHOD_INFO_ARRAY@@@Z.c)
 * Callees:
 *     ?FreeEapMethodInfo@details@wil@@YAXPEAU_EAP_METHOD_INFO@@@Z @ 0x1800ABED4 (-FreeEapMethodInfo@details@wil@@YAXPEAU_EAP_METHOD_INFO@@@Z.c)
 */

void __fastcall wil::details::FreeEapMethodInfo(wil::details *this, struct _EAP_METHOD_INFO *a2)
{
  BYTE *v3; // rcx
  BYTE *v4; // rcx
  wil::details *v5; // rcx

  if ( this )
  {
    v3 = (BYTE *)*((_QWORD *)this + 2);
    if ( v3 )
      EapHostPeerFreeMemory(v3);
    v4 = (BYTE *)*((_QWORD *)this + 3);
    if ( v4 )
      EapHostPeerFreeMemory(v4);
    v5 = (wil::details *)*((_QWORD *)this + 5);
    if ( v5 )
      wil::details::FreeEapMethodInfo(v5, a2);
    EapHostPeerFreeMemory((BYTE *)this);
  }
}
