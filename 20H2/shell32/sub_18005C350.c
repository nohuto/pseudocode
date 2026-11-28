/*
 * XREFs of sub_18005C350 @ 0x18005C350
 * Callers:
 *     sub_180088F70 @ 0x180088F70 (sub_180088F70.c)
 *     sub_18010BC60 @ 0x18010BC60 (sub_18010BC60.c)
 * Callees:
 *     sub_180040678 @ 0x180040678 (sub_180040678.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C6C78 @ 0x1800C6C78 (sub_1800C6C78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall sub_18005C350(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  signed int result; // eax
  LPVOID v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdi
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IFrameManager.Data4;
  if ( !v7 )
    return QISearch((void *)(a1 - 48), &stru_18059E210, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IFrameManager.Data4;
  if ( !v8 )
    return QISearch((void *)(a1 - 48), &stru_18059E210, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - 0x4CA8C09CA46E5C25LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4CA8C09CA46E5C25LL )
    v9 = *(_QWORD *)a2->Data4 - 0x2555867FCF49539ALL;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - 0x448D7B68A3B24A0ALL;
    if ( *(_QWORD *)&a2->Data1 == 0x448D7B68A3B24A0ALL )
      v10 = *(_QWORD *)a2->Data4 + 0x2EC563FAFF388667LL;
    if ( !v10 )
      return sub_180040678(a1 - 48, a2, (__int64)a3, (__int64)a4);
    v11 = *(_QWORD *)&a2->Data1 - 0x47515323A4803EE4LL;
    if ( *(_QWORD *)&a2->Data1 == 0x47515323A4803EE4LL )
      v11 = *(_QWORD *)a2->Data4 - 0x398A98B7B21B51B8LL;
    if ( v11 )
      return IUnknown_QueryService(*(IUnknown **)(a1 - 40), a2, a3, a4);
    else
      return sub_180040678(a1 - 48, a2, (__int64)a3, (__int64)a4);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 224) )
      return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 224))(*(_QWORD *)(a1 + 224), a3, a4);
    result = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
    if ( result >= 0 )
    {
      v13 = sub_180040F50(0x28uLL);
      v15 = v13 ? sub_1800C6C78(v13, v14, a1 - 48, ppv, v13) : 0LL;
      *(_QWORD *)(a1 + 224) = v15;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      result = v15 == 0 ? 0x8007000E : 0;
      if ( v15 )
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 224))(*(_QWORD *)(a1 + 224), a3, a4);
    }
  }
  return result;
}
