/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x18000E384
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18000DE6C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x1802551E0 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  int v2; // r8d
  BOOL v3; // ebx

  v2 = *((_DWORD *)this + 22);
  v3 = v2 <= 0;
  if ( v2 > 0 && a2 && (v2 == 1 || v2 == 2) )
  {
    v3 = v2 <= 0;
    if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 10) + 48LL))(
           *((_QWORD *)this + 10),
           17760256LL,
           L"AllowSilentDefaultTakeOver") >= 0 )
      return 1;
  }
  return v3;
}
