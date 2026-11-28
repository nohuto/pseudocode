/*
 * XREFs of ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180019F3C
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180003760 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x1800157DC (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800190CC (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::SetServiceStatusHelper(CServiceModule *this, int a2)
{
  SERVICE_STATUS_HANDLE v4; // rcx
  CServiceModule *v5; // rcx
  char LastError; // al

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      96,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::SetServiceStatusHelper",
      a2);
  v4 = (SERVICE_STATUS_HANDLE)*((_QWORD *)this + 1);
  *((_DWORD *)this + 5) = a2;
  if ( SetServiceStatus(v4, (LPSERVICE_STATUS)((char *)this + 16)) )
    goto LABEL_8;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      97,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::SetServiceStatusHelper",
      LastError);
LABEL_8:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      98LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::SetServiceStatusHelper");
}
