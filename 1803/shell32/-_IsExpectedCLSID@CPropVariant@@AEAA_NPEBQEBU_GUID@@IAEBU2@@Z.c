/*
 * XREFs of ?_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z @ 0x1802D1C8C
 * Callers:
 *     ?GetKnownObjectFromStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1802CFE54 (-GetKnownObjectFromStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1802D0C3C (-SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPropVariant::_IsExpectedCLSID(
        CPropVariant *this,
        const struct _GUID *const *a2,
        __int64 a3,
        const struct _GUID *a4)
{
  bool result; // al
  __int64 v5; // rcx
  const struct _GUID *v6; // r8
  __int64 v7; // rax

  result = 0;
  v5 = 0LL;
  do
  {
    if ( (_DWORD)v5 )
      break;
    v6 = a2[v5];
    v7 = *(_QWORD *)&v6->Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&v6->Data1 == *(_QWORD *)&a4->Data1 )
      v7 = *(_QWORD *)v6->Data4 - *(_QWORD *)a4->Data4;
    result = v7 == 0;
    v5 = 1LL;
  }
  while ( !result );
  return result;
}
