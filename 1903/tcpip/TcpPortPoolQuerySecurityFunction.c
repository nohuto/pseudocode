/*
 * XREFs of TcpPortPoolQuerySecurityFunction @ 0x1C00CDD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPoolQuerySecurityFunction(__int64 a1, char a2)
{
  __int64 v3; // rbx
  struct _KSEMAPHORE *v5; // rdi

  if ( a2 == 2 )
  {
    if ( (*(_BYTE *)(a1 + 138) & 0x40) != 0 )
      return 0LL;
    v3 = *(_QWORD *)(a1 - 64);
    goto LABEL_6;
  }
  if ( a2 == 3 )
  {
    if ( (*(_BYTE *)(a1 - 22) & 0x40) != 0 )
      return 0LL;
    v3 = *(_QWORD *)(a1 + 24);
LABEL_6:
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    return v3;
  }
  v5 = (struct _KSEMAPHORE *)(a1 + 128);
  KeWaitForSingleObject((PVOID)(a1 + 128), Executive, 0, 0, 0LL);
  if ( (*(_BYTE *)(a1 + 74) & 0x40) != 0 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = *(_QWORD *)(a1 - 64);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
  }
  KeReleaseSemaphore(v5, 0, 1, 0);
  return v3;
}
