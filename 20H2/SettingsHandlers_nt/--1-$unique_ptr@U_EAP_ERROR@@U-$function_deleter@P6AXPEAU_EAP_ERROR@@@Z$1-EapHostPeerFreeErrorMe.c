/*
 * XREFs of ??1?$unique_ptr@U_EAP_ERROR@@U?$function_deleter@P6AXPEAU_EAP_ERROR@@@Z$1?EapHostPeerFreeErrorMemory@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800AD284
 * Callers:
 *     _GetEAPAuthName_::_1_::dtor$1 @ 0x18024A2F5 (_GetEAPAuthName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_EAP_ERROR,wil::function_deleter<void (*)(_EAP_ERROR *),&void EapHostPeerFreeErrorMemory(_EAP_ERROR *)>>::~unique_ptr<_EAP_ERROR,wil::function_deleter<void (*)(_EAP_ERROR *),&void EapHostPeerFreeErrorMemory(_EAP_ERROR *)>>(
        EAP_ERROR **a1)
{
  EAP_ERROR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    EapHostPeerFreeErrorMemory(v1);
}
