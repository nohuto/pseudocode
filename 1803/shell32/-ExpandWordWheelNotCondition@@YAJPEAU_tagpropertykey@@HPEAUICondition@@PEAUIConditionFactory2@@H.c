/*
 * XREFs of ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180482A10
 * Callers:
 *     ExpandWordWheelCondition @ 0x180483968 (ExpandWordWheelCondition.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHCreateNotConditionEx @ 0x180196640 (SHCreateNotConditionEx.c)
 *     ExpandWordWheelCondition @ 0x180483968 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall ExpandWordWheelNotCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rax
  void *v11; // rdi
  int v12; // ebx
  void *v14; // [rsp+40h] [rbp-68h] BYREF
  void *v15; // [rsp+48h] [rbp-60h] BYREF
  struct ICondition *v16; // [rsp+50h] [rbp-58h] BYREF

  GetSubConditions = a3->lpVtbl->GetSubConditions;
  v11 = 0LL;
  v14 = 0LL;
  v12 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))GetSubConditions)(
          a3,
          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
          &v16);
  if ( v12 >= 0 )
  {
    v12 = ExpandWordWheelCondition(a1, a2, v16, a4, a5, (int)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v15);
    if ( !v12 )
    {
      v12 = SHCreateNotConditionEx(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v15,
              (__int64)a4,
              (__int64)a6,
              &v14);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      v11 = v14;
    }
    ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
  }
  *a7 = v11;
  return (unsigned int)v12;
}
