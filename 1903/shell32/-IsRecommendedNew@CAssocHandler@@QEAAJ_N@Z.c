/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180005104
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180004CF8 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x18025CCE0 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (*((_BYTE *)this + 88) & 0x60) != 0 )
  {
    if ( a2 )
      return (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 10) + 48LL))(
               *((_QWORD *)this + 10),
               17760256LL,
               L"AllowSilentDefaultTakeOver") >= 0;
  }
  else
  {
    return (*((_BYTE *)this + 88) & 0x18) != 0;
  }
  return v2;
}
