/*
 * XREFs of sub_1400767D0 @ 0x1400767D0
 * Callers:
 *     sub_140076914 @ 0x140076914 (sub_140076914.c)
 *     sub_140076B88 @ 0x140076B88 (sub_140076B88.c)
 * Callees:
 *     sub_14001AD00 @ 0x14001AD00 (sub_14001AD00.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1400767D0(RPC_BINDING_HANDLE *Binding)
{
  unsigned __int32 v2; // ebx
  RPC_STATUS v3; // eax
  int v5; // [rsp+20h] [rbp-88h]
  UUID Uuid; // [rsp+28h] [rbp-80h] BYREF
  unsigned __int16 StringUuid[40]; // [rsp+40h] [rbp-68h] BYREF

  v5 = 30;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  sub_14001AD00(StringUuid, 37LL, L"1f2a047b-96d8-488e-bc9b-1d5e%08X", NtCurrentPeb()->SessionId);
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
        v3 = RpcBindingBind(0LL, *Binding, &unk_140084C90);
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
