/*
 * XREFs of ?IsAccessibilityJobObjectEmpty@CSession@@QEAAHXZ @ 0x140031078
 * Callers:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000CEC8 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

__int64 __fastcall CSession::IsAccessibilityJobObjectEmpty(CSession *this)
{
  void *v1; // rcx
  unsigned int v2; // ebx
  DWORD LastError; // eax
  _BYTE JobObjectInformation[40]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+58h] [rbp-20h]

  v1 = (void *)*((_QWORD *)this + 20);
  v2 = 0;
  if ( !v1 )
    return 1LL;
  if ( !QueryInformationJobObject(v1, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
        LastError);
    }
    return 1LL;
  }
  LOBYTE(v2) = v6 == 0;
  return v2;
}
