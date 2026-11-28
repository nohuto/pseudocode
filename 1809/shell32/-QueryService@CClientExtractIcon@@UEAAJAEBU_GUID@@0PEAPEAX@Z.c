/*
 * XREFs of ?QueryService@CClientExtractIcon@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803897C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::QueryService(
        CClientExtractIcon *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned int v6; // r10d
  char *v7; // rcx
  __int64 v8; // rax

  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAssociationElement.Data1;
  v6 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAssociationElement.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAssociationElement.Data4;
  if ( !v5 )
  {
    v7 = (char *)*((_QWORD *)this + 5);
    if ( v7 )
      return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v7)(v7, a3, a4);
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v8 )
  {
    v7 = (char *)this - 40;
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v7)(v7, a3, a4);
  }
  return v6;
}
