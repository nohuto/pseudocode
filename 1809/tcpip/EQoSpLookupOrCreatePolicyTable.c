/*
 * XREFs of EQoSpLookupOrCreatePolicyTable @ 0x1C016DF44
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C016C270 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016D674 (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x1C00D6DD8 (EQoSLookupPolicyTableEx.c)
 *     EQoSCreatePolicyTable @ 0x1C016C664 (EQoSCreatePolicyTable.c)
 */

__int64 __fastcall EQoSpLookupOrCreatePolicyTable(void *Src, size_t Size, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // ebp
  _QWORD *v8; // rax
  __int64 result; // rax
  _QWORD *v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = Size;
  *a4 = 0LL;
  v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Src, &v11);
  v10 = v8;
  if ( !v8 )
  {
    result = EQoSCreatePolicyTable(Src, v4, &v10);
    if ( (int)result < 0 )
      return result;
    *a4 = v11;
    v8 = v10;
  }
  *a3 = v8;
  return 0LL;
}
