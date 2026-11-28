/*
 * XREFs of wistd::__function::__func__lambda_005d54bff9d6cd57847493dd825f8763__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1800B8730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall wistd::__function::__func__lambda_005d54bff9d6cd57847493dd825f8763__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 8);
  result = *(_BYTE *)(v1 + 192);
  *(_BYTE *)(v1 + 192) = 1;
  return result;
}
