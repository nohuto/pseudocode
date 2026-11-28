/*
 * XREFs of sub_140006508 @ 0x140006508
 * Callers:
 *     sub_140006268 @ 0x140006268 (sub_140006268.c)
 * Callees:
 *     sub_1400226F0 @ 0x1400226F0 (sub_1400226F0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005294C @ 0x14005294C (sub_14005294C.c)
 */

void __fastcall sub_140006508(_QWORD *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  NTSTATUS (__cdecl *NtQueryWnfStateData)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // rax
  NTSTATUS (__cdecl *RtlSubscribeWnfStateChangeNotification)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG); // rax
  unsigned int v8; // esi
  __int64 v9; // rbx
  HMODULE v10; // rax
  HMODULE v11; // rax
  unsigned int v12; // [rsp+50h] [rbp-38h] BYREF
  int v13; // [rsp+54h] [rbp-34h] BYREF
  __int64 v14; // [rsp+58h] [rbp-30h] BYREF

  v3 = *a1 == 0LL;
  v14 = a2;
  if ( v3 )
  {
    v12 = 0;
    v13 = 0;
    NtQueryWnfStateData = ::NtQueryWnfStateData;
    if ( ::NtQueryWnfStateData
      || (v11 = (HMODULE)sub_1400226F0(),
          NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(v11, "NtQueryWnfStateData"),
          (::NtQueryWnfStateData = NtQueryWnfStateData) != 0LL) )
    {
      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, unsigned int *, _QWORD, int *))NtQueryWnfStateData)(
        &v14,
        0LL,
        0LL,
        &v12,
        0LL,
        &v13);
    }
    if ( *a1 )
      sub_14005294C();
    *a1 = 0LL;
    RtlSubscribeWnfStateChangeNotification = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))qword_1400AA0E8;
    v8 = v12;
    v9 = v14;
    if ( qword_1400AA0E8
      || (v10 = (HMODULE)sub_1400226F0(),
          RtlSubscribeWnfStateChangeNotification = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))GetProcAddress(v10, "RtlSubscribeWnfStateChangeNotification"),
          (qword_1400AA0E8 = (__int64)RtlSubscribeWnfStateChangeNotification) != 0) )
    {
      ((void (__fastcall *)(_QWORD *, __int64, _QWORD, __int64 (__fastcall *)(), __int64, _QWORD, _DWORD, _DWORD))RtlSubscribeWnfStateChangeNotification)(
        a1,
        v9,
        v8,
        sub_1400500A0,
        a3,
        0LL,
        0,
        0);
    }
  }
}
