/*
 * XREFs of ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A8A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A8D30 (-_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A8F28 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     ??$Make@VCWcmListener@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x1801F0D94 (--$Make@VCWcmListener@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWcmListener@@@12@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnSingletonInit(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // rbx
  signed int v4; // edi
  HANDLE EventW; // r15
  signed int LastError; // eax
  LPVOID v7; // rax
  LPVOID v8; // rcx
  __int64 v9; // r14
  _BYTE v11[592]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int64 v13; // [rsp+2C0h] [rbp+1B8h] BYREF

  v2 = ((unsigned __int64)this + 168) & -(__int64)(this != 0LL);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 10LL, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  v3 = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v4 = 0;
  Microsoft::WRL::Details::Make<CWcmListener,>(&pv);
  EventW = 0LL;
  if ( pv )
  {
    EventW = CreateEventW(0LL, 1, 1, 0LL);
    if ( EventW )
    {
LABEL_11:
      *((_QWORD *)pv + 2) = v2;
      *((_QWORD *)pv + 27) = EventW;
      v7 = pv;
      pv = 0LL;
      *((_QWORD *)this + 23) = v7;
      goto LABEL_12;
    }
    LastError = GetLastError();
    v4 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v4 = LastError;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 >= 0 )
    goto LABEL_11;
LABEL_12:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      11LL,
      &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
      (unsigned int)v4,
      -2LL);
  v8 = pv;
  if ( pv )
  {
    pv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 24LL))(*((_QWORD *)this + 23), 5LL);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, LPVOID *))(**((_QWORD **)this + 23) + 72LL))(
             *((_QWORD *)this + 23),
             &v13,
             &pv);
      if ( v4 >= 0 )
      {
        if ( v13 )
        {
          v9 = 0LL;
          do
          {
            SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
              this,
              (const struct _GUID *)((char *)pv + v9),
              (struct WCM_INTERFACE_PROPERTIES *)v11);
            ++v3;
            v9 += 584LL;
          }
          while ( v3 < v13 );
        }
        SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection(this);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
