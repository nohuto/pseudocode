/*
 * XREFs of sub_1805164F8 @ 0x1805164F8
 * Callers:
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805164F8(const PROPERTYKEY *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF
  void *ppv; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  if ( a1->pid != 4 )
    goto LABEL_6;
  v2 = *(_QWORD *)&a1->fmtid.Data1 - 0x101A47EFB725F130LL;
  if ( *(_QWORD *)&a1->fmtid.Data1 == 0x101A47EFB725F130LL )
    v2 = *(_QWORD *)a1->fmtid.Data4 + 0x531461739FFD0E5BLL;
  if ( v2 )
  {
LABEL_6:
    if ( PSGetPropertyDescription(a1, &stru_1805F6C38, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 144LL, &v4) >= 0
        && (v4 & 0x90) == 0x90
        && (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_180628860, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 192LL))(v7, &v5) >= 0 )
          v1 = v5 & 2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return 1;
  }
  return v1;
}
