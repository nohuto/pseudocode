/*
 * XREFs of MprBindServer @ 0x140057280
 * Callers:
 *     MprChangePasswordNotify @ 0x1400573B8 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x14005761C (MprLogonNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall MprBindServer(RPC_BINDING_HANDLE *Binding)
{
  unsigned __int32 v2; // ebx
  RPC_STATUS v3; // eax
  int v5; // [rsp+20h] [rbp-88h]
  UUID Uuid; // [rsp+28h] [rbp-80h] BYREF
  unsigned __int16 StringUuid[40]; // [rsp+40h] [rbp-68h] BYREF

  v5 = 30;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  StringCchPrintfW(StringUuid, 0x25uLL, L"1f2a047b-96d8-488e-bc9b-1d5e%08X", NtCurrentPeb()->SessionId);
  v2 = UuidFromStringW(StringUuid, &Uuid);
  if ( !v2 )
  {
    Template.Flags = 1;
    Template.ObjectUuid = Uuid;
    v2 = RpcBindingCreateW(&Template, &Security, &Options, Binding);
    if ( !v2 )
    {
      while ( --v5 )
      {
        v3 = RpcBindingBind(0LL, *Binding, &unk_14006DB00);
        v2 = v3;
        if ( v3 != 1722 && v3 != 1753 )
        {
          if ( v3 )
          {
            RpcBindingFree((RPC_BINDING_HANDLE *)*Binding);
            *Binding = 0LL;
          }
          return v2;
        }
        Sleep(0x3E8u);
      }
    }
  }
  return v2;
}
