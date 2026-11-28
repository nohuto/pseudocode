/*
 * XREFs of ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ @ 0x180368AB8
 * Callers:
 *     ?Reset@CHomeGroupEnumeratorBase@@UEAAJXZ @ 0x180368260 (-Reset@CHomeGroupEnumeratorBase@@UEAAJXZ.c)
 *     ?_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180368EF8 (-_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CWSDPublisher_CreateInstance @ 0x1803991C0 (CWSDPublisher_CreateInstance.c)
 */

__int64 __fastcall CHomeGroupEnumeratorBase::_EnsureEnumerator(CHomeGroupEnumeratorBase *this)
{
  int v1; // ebx
  char *v2; // rdi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (char *)this + 32;
  if ( !*((_QWORD *)this + 4) )
  {
    v1 = CWSDPublisher_CreateInstance(0LL, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &IID_IEnumUnknown,
             &GUID_00000100_0000_0000_c000_000000000046,
             v2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v1;
}
