/*
 * XREFs of sub_1C00288D0 @ 0x1C00288D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0027E58 @ 0x1C0027E58 (sub_1C0027E58.c)
 */

LONG __fastcall sub_1C00288D0(__int64 a1, char a2)
{
  __int64 v2; // r8
  struct _KMUTANT *v5; // rbx
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 232);
  v5 = (struct _KMUTANT *)(v2 + 520);
  sub_1C0020BA0((PVOID)(v2 + 520), "D3ColdStateMutex", *(_QWORD *)(v2 + 1368));
  v6 = *(_QWORD *)(a1 + 232);
  *(_BYTE *)(a1 + 117) = a2;
  sub_1C0027E58(v6);
  return KeReleaseMutex(v5, 0);
}
