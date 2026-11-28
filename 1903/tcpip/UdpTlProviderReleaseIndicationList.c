/*
 * XREFs of UdpTlProviderReleaseIndicationList @ 0x1C00BDC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx

  v2 = *(_QWORD **)(a2 + 16);
  do
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    NetioDereferenceNetBufferList(v3[9], 0LL);
    v4 = (_QWORD *)v3[4];
    if ( v4 && v4 != v3 + 18 )
      ExFreePoolWithTag(v4, 0);
    FsbFree(v3);
  }
  while ( v2 );
  return 0LL;
}
