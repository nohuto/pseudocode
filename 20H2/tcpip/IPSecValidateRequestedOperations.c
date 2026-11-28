/*
 * XREFs of IPSecValidateRequestedOperations @ 0x1C02526F0
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1C0252648 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPsecValidateAuthInfo @ 0x1C02528C4 (IPsecValidateAuthInfo.c)
 *     IPsecValidateConfInfo @ 0x1C0252940 (IPsecValidateConfInfo.c)
 */

__int64 __fastcall IPSecValidateRequestedOperations(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // ebp
  _QWORD *v5; // rdi
  int v6; // ecx
  int v7; // ecx
  bool v8; // zf
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx

  if ( !a1 || !a2 )
  {
    v3 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a2f0759587b73ee5b913c836794a1692_Traceguids);
    }
    goto LABEL_34;
  }
  if ( a2 <= 2 )
  {
    v4 = 0;
    v5 = (_QWORD *)(a1 + 8);
    while ( 1 )
    {
      v3 = *((unsigned int *)v5 - 2);
      if ( !(_DWORD)v3 || (int)v3 >= 6 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_a2f0759587b73ee5b913c836794a1692_Traceguids,
            a2,
            v3);
        }
        goto LABEL_34;
      }
      if ( !*((_DWORD *)v5 - 1) )
        goto LABEL_34;
      v6 = v3 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 == 1;
          v3 = *v5;
          if ( !v8 )
          {
            if ( !v3 )
              goto LABEL_34;
            v9 = IPsecValidateAuthInfo(v3, 4LL);
            if ( v9 )
              goto LABEL_36;
            v3 = *v5 + 48LL;
          }
          v10 = IPsecValidateConfInfo(v3);
          goto LABEL_23;
        }
        v11 = 2LL;
      }
      else
      {
        v11 = 1LL;
      }
      v10 = IPsecValidateAuthInfo(*v5, v11);
LABEL_23:
      v9 = v10;
      if ( v10 )
        goto LABEL_36;
      ++v4;
      v5 += 2;
      if ( v4 >= a2 )
        goto LABEL_35;
    }
  }
  v3 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_a2f0759587b73ee5b913c836794a1692_Traceguids, a2);
  }
LABEL_34:
  v9 = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecValidateRequestedOperations", -1073741811);
LABEL_35:
  if ( v9 )
LABEL_36:
    WfpReportErrorIPSec(v9, "IPSecValidateRequestedOperations");
  return v9;
}
