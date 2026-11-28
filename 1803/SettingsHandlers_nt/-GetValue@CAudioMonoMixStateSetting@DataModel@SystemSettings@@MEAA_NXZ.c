/*
 * XREFs of ?GetValue@CAudioMonoMixStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800B0EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CAudioMonoMixStateSetting::GetValue(
        SystemSettings::DataModel::CAudioMonoMixStateSetting *this)
{
  BOOL v1; // ebx
  bool v2; // bl
  BOOL v4; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) != 0;
  v4 = v1;
  v5 = 0LL;
  if ( CoCreateInstance(
         &GUID_870af99c_171d_4f9e_af0d_e63df40c2bc9,
         0LL,
         0x17u,
         &GUID_b61b8d33_3fb5_46e8_ad0c_4753a8d148a5,
         &v5) >= 0
    && (*(int (__fastcall **)(LPVOID, BOOL *))(*(_QWORD *)v5 + 192LL))(v5, &v4) >= 0 )
  {
    v1 = v4;
  }
  v2 = v1;
  if ( v5 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  return v2;
}
