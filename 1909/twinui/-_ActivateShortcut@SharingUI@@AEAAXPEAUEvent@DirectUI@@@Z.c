/*
 * XREFs of ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD714
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC9A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803883CC (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803887D4 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     WPP_SF_q @ 0x180395B78 (WPP_SF_q.c)
 *     ?_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z @ 0x1803AFB5C (-_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z.c)
 */

void __fastcall SharingUI::_ActivateShortcut(SharingUI *this, struct DirectUI::Event *a2)
{
  LPVOID v4[11]; // [rsp+40h] [rbp-58h] BYREF

  *((_BYTE *)a2 + 16) = 1;
  if ( (int)CreateSharingActivationInfo(
              *(const unsigned __int16 **)(*(_QWORD *)a2 + 384LL),
              *(_DWORD *)(*(_QWORD *)a2 + 392LL),
              *(const unsigned __int16 **)(*(_QWORD *)a2 + 400LL),
              *(const unsigned __int16 **)(*(_QWORD *)a2 + 408LL),
              *(const unsigned __int16 **)(*(_QWORD *)a2 + 416LL),
              *(_WORD *)(*(_QWORD *)a2 + 424LL),
              (const unsigned __int16 **)(*(_QWORD *)a2 + 432LL),
              (struct SHARING_ACTIVATION_INFO *)v4) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x13u, &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 27) + 152LL))(*((_QWORD *)this + 27), v4);
    SharingUI::_SqmSetTargetInfo(this, a2, v4[2], 1LL);
    FreeSharingActivationInfo(v4);
  }
}
