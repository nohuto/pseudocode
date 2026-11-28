/*
 * XREFs of ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E2570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x18025B2C4 (CreateSimplePropertyChangeFromUnknown.c)
 *     CreateFilterConditionFromPropertyValue @ 0x1804F940C (CreateFilterConditionFromPropertyValue.c)
 */

__int64 __fastcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  char *v3; // r14
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // rax
  int FilterConditionFromPropertyValue; // eax
  __int64 v14; // rax
  struct IUnknown *v16; // [rsp+30h] [rbp-38h] BYREF

  v3 = (char *)this - 64;
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 8) + 128LL))((char *)this - 64);
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
      v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
    if ( !v8 )
      goto LABEL_23;
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
    if ( !v9 )
    {
LABEL_23:
      v7 = (*(__int64 (__fastcall **)(char *, GUID *, struct IUnknown **))(*(_QWORD *)v3 + 128LL))(
             v3,
             &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             &v16);
      if ( v7 >= 0 )
      {
        v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
          v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
        if ( v12 )
        {
          v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
            v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
          if ( v14 )
          {
            v7 = -2147418113;
            goto LABEL_19;
          }
          FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(
                                               *((_QWORD *)this + 3),
                                               (_DWORD)v16,
                                               v11,
                                               (_DWORD)a2,
                                               (__int64)a3);
        }
        else
        {
          FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(v10, v16, a2, a3);
        }
        v7 = FilterConditionFromPropertyValue;
LABEL_19:
        ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
      }
    }
  }
  return (unsigned int)v7;
}
