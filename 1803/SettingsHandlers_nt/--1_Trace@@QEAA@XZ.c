/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x18021F6D0
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1802221F8 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$0 @ 0x180222415 (_StartList--CreateATProcess_--_1_--dtor$0.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180223B54 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x180223D4E (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180223DA4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x180224031 (_StartList--SaveSettings_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x18020FBF0 (WPP_SF_S.c)
 *     WPP_SF_SL @ 0x180220FB0 (WPP_SF_SL.c)
 */

void __fastcall _Trace::~_Trace(_Trace *this, __int64 a2, int a3)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx

  v4 = *(_DWORD **)this;
  if ( !*(_QWORD *)this || (int)*v4 >= 0 )
    goto LABEL_6;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_SL(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), *v4, a3, *((_QWORD *)this + 1), *v4);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 0x40) != 0 )
    WPP_SF_S(
      *(_QWORD *)(v5 + 16),
      0xCu,
      &WPP_d140f3cb084e3e5e860b092f1f8840d6_Traceguids,
      *((const HSTRING__ **)this + 1));
}
