/*
 * XREFs of sub_14007F8EC @ 0x14007F8EC
 * Callers:
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 *     sub_14007F7F0 @ 0x14007F7F0 (sub_14007F7F0.c)
 *     sub_14007F84C @ 0x14007F84C (sub_14007F84C.c)
 * Callees:
 *     sub_14001AD00 @ 0x14001AD00 (sub_14001AD00.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

__int64 __fastcall sub_14007F8EC(unsigned int a1, RPC_BINDING_HANDLE *a2)
{
  __int64 v3; // r9
  unsigned __int32 v4; // ebx
  int v6; // [rsp+20h] [rbp-88h]
  UUID Uuid; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 StringUuid[40]; // [rsp+40h] [rbp-68h] BYREF

  v6 = 0;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  v3 = 0LL;
  if ( a1 != -1 )
    v3 = a1;
  sub_14001AD00(StringUuid, 37LL, L"b08669ee-8cb5-43a5-a017-84fe%08X", v3, v6, a2);
  v4 = UuidFromStringW(StringUuid, &Uuid);
  if ( !v4 )
  {
    stru_1400A9888.Flags = 1;
    stru_1400A9888.ObjectUuid = Uuid;
    v4 = RpcBindingCreateW(&stru_1400A9888, &stru_1400A7840, &stru_1400A9878, a2);
    if ( !v4 )
      v4 = RpcBindingBind(0LL, *a2, &unk_1400853C0);
  }
  if ( v4 && *a2 )
  {
    RpcBindingFree(a2);
    *a2 = 0LL;
  }
  return v4;
}
