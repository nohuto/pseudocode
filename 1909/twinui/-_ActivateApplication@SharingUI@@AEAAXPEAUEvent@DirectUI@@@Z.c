/*
 * XREFs of ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD448
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC9A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803883CC (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803887D4 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     WPP_SF_q @ 0x180395B78 (WPP_SF_q.c)
 *     ?_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z @ 0x1803AFB5C (-_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z.c)
 *     WPP_SF_qsSSS @ 0x1803B0760 (WPP_SF_qsSSS.c)
 */

void __fastcall SharingUI::_ActivateApplication(SharingUI *this, struct DirectUI::Event *a2)
{
  __int64 v3; // rbx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v6; // rax
  PCWSTR v7; // rbx
  PCWSTR v8; // rax
  int v9; // r8d
  const char *v10; // rcx
  LPVOID v11[14]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v12; // [rsp+C8h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+D0h] [rbp+77h] BYREF
  HSTRING v14; // [rsp+D8h] [rbp+7Fh] BYREF

  *((_BYTE *)a2 + 16) = 1;
  v3 = *((_QWORD *)a2 + 7);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v12) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
    }
  }
  else
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 64LL))(v12, &v14) < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
      }
    }
    else
    {
      string = 0LL;
      if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL))(v12, &string) < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
        }
      }
      else
      {
        memset_0(v11, 0, 0x48uLL);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v14, 0LL);
        if ( (int)CreateSharingActivationInfo(
                    0LL,
                    *((_DWORD *)this + 74),
                    *((const unsigned __int16 **)a2 + 4),
                    v6,
                    StringRawBuffer,
                    0,
                    (const unsigned __int16 **)this + 34,
                    (struct SHARING_ACTIVATION_INFO *)v11) < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
          {
            v7 = WindowsGetStringRawBuffer(string, 0LL);
            v8 = WindowsGetStringRawBuffer(v14, 0LL);
            if ( *((_DWORD *)this + 74) == 1 )
            {
              v10 = "SUS_SHARE";
            }
            else if ( *((_DWORD *)this + 74) == 2 )
            {
              v10 = "SUS_DEVICES";
            }
            else
            {
              v10 = "SUS_UNINITIALIZED";
            }
            WPP_SF_qsSSS(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              *((_DWORD *)this + 74) - 1,
              v9,
              (_DWORD)this,
              (__int64)v10,
              *((_QWORD *)a2 + 4),
              (__int64)v8,
              (__int64)v7);
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 27) + 152LL))(*((_QWORD *)this + 27), v11);
          SharingUI::_SqmSetTargetInfo(this, a2, *((_QWORD *)a2 + 4), 0LL);
        }
        FreeSharingActivationInfo(v11);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v14 )
      WindowsDeleteString(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
