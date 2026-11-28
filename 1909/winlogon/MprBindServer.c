/*
 * XREFs of MprBindServer @ 0x140089C1C
 * Callers:
 *     MprChangePasswordNotify @ 0x140089D60 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x140089FD4 (MprLogonNotify.c)
 * Callees:
 *     StringCchPrintfW @ 0x14001BC20 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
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
        v3 = RpcBindingBind(0LL, *Binding, &unk_1400980F0);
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
