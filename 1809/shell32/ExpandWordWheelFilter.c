/*
 * XREFs of ExpandWordWheelFilter @ 0x1804F9384
 * Callers:
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x180407870 (-_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E600 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ExpandWordWheelCondition @ 0x1804F926C (ExpandWordWheelCondition.c)
 */

__int64 __fastcall ExpandWordWheelFilter(struct _tagpropertykey *a1, int a2, __int64 *a3, void **a4)
{
  int Instance; // ebx
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64); // rdi
  __int64 v11; // rax
  int v13; // [rsp+28h] [rbp-50h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v15; // [rsp+48h] [rbp-30h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+50h] [rbp-28h] BYREF
  struct ICondition *v17; // [rsp+58h] [rbp-20h] BYREF

  *a4 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64 *, struct ICondition **))(*a3 + 88))(a3, &v17);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      if ( (unsigned int)ExpandWordWheelCondition(a1, a2, v17, ppv, 0, v13, &pv) )
      {
        Instance = -2147467259;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*a3 + 64))(a3, 0LL, &v15);
        v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))pv;
        Instance = v9;
        if ( v9 >= 0 )
        {
          v11 = *a3;
          pv = 0LL;
          (*(void (__fastcall **)(__int64 *, __int64, LPVOID *))(v11 + 64))(a3, 1LL, &pv);
          Instance = CFilterCondition::s_CreateInstance(
                       (const unsigned __int16 *)v15,
                       (const unsigned __int16 *)pv,
                       (__int64)&PKEY_Null,
                       6,
                       v10,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       a4);
          CoTaskMemFree(pv);
          CoTaskMemFree(v15);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64)))(*v10)[2])(v10);
      }
      ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
    }
    ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)Instance;
}
