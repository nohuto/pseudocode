/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180026BD0
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18002669C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x1802843C0 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  unsigned int v3; // ecx

  if ( (*((_DWORD *)this + 22) & 0x200) != 0 )
    return 1;
  if ( (*((_BYTE *)this + 88) & 0x60) == 0 )
    return (*((_BYTE *)this + 88) & 0x18) != 0;
  v3 = 0;
  if ( a2 )
    return (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 10) + 48LL))(
             *((_QWORD *)this + 10),
             17760256LL,
             L"AllowSilentDefaultTakeOver") >= 0;
  return v3;
}
