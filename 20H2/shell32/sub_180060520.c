/*
 * XREFs of sub_180060520 @ 0x180060520
 * Callers:
 *     sub_180060110 @ 0x180060110 (sub_180060110.c)
 *     sub_1801C4628 @ 0x1801C4628 (sub_1801C4628.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180060520(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  BOOL v8; // r14d
  unsigned int v9; // ebp
  NTSTATUS (__cdecl *RtlQueryFeatureConfiguration)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION); // rax
  HMODULE ModuleHandleW; // rax
  int v12; // edx
  unsigned int v14; // ecx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  _BYTE v17[8]; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v8 = a3 == 0;
  v9 = 0;
  v15 = 0LL;
  v16 = 0;
  RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))qword_1806D68B0;
  if ( qword_1806D68B0 )
    goto LABEL_5;
  ModuleHandleW = qword_1806D6888;
  if ( !qword_1806D6888 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    qword_1806D6888 = ModuleHandleW;
  }
  RtlQueryFeatureConfiguration = (NTSTATUS (__cdecl *)(RTL_FEATURE_ID, RTL_FEATURE_CONFIGURATION_TYPE, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION))GetProcAddress(ModuleHandleW, "RtlQueryFeatureConfiguration");
  qword_1806D68B0 = (__int64)RtlQueryFeatureConfiguration;
  if ( RtlQueryFeatureConfiguration )
LABEL_5:
    v12 = ((__int64 (__fastcall *)(_QWORD, BOOL, _BYTE *, __int64 *))RtlQueryFeatureConfiguration)(a2, v8, v17, &v15);
  else
    v12 = -1073741511;
  if ( v12 )
  {
    if ( v12 != 279 )
      goto LABEL_8;
    v14 = HIDWORD(v15);
  }
  else
  {
    v14 = HIDWORD(v15);
    v9 = 1;
    *(_DWORD *)a1 = (HIDWORD(v15) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v14) & 0x3F;
    *(_DWORD *)(a1 + 12) = v16;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v14 >> 14;
    *(_DWORD *)(a1 + 20) = (v14 >> 6) & 1;
  }
  *(_DWORD *)(a1 + 16) = (v14 >> 7) & 1;
LABEL_8:
  if ( a4 )
  {
    LOBYTE(v4) = v12 != -2147483614;
    *a4 = v4;
  }
  return v9;
}
