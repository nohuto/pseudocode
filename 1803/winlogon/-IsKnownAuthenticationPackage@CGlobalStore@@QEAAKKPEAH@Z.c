/*
 * XREFs of ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400131C4
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140010EC4 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A400 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002ABAC (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400129D8 (-GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140012CD0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012F48 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 */

__int64 __fastcall CGlobalStore::IsKnownAuthenticationPackage(CGlobalStore *this, int a2, int *a3)
{
  int v6; // ebx
  __int64 result; // rax
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  result = CGlobalStore::GetNegotiatePackage(this, &v8);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 1364 )
      return result;
  }
  else
  {
    LOBYTE(v6) = v8 == a2;
  }
  if ( !v6 )
  {
    result = CGlobalStore::GetKerberosPackage(this, &v8);
    if ( (_DWORD)result )
    {
      if ( (_DWORD)result != 1364 )
        return result;
    }
    else
    {
      LOBYTE(v6) = v8 == a2;
    }
    if ( !v6 )
    {
      result = CGlobalStore::GetMsv10Package(this, &v8);
      if ( (_DWORD)result )
      {
        if ( (_DWORD)result != 1364 )
          return result;
      }
      else
      {
        LOBYTE(v6) = v8 == a2;
      }
    }
  }
  *a3 = v6;
  return 0LL;
}
