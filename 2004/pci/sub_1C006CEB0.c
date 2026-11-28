/*
 * XREFs of sub_1C006CEB0 @ 0x1C006CEB0
 * Callers:
 *     sub_1C006D0A4 @ 0x1C006D0A4 (sub_1C006D0A4.c)
 * Callees:
 *     sub_1C00270FC @ 0x1C00270FC (sub_1C00270FC.c)
 *     sub_1C006D33C @ 0x1C006D33C (sub_1C006D33C.c)
 *     sub_1C006D670 @ 0x1C006D670 (sub_1C006D670.c)
 *     sub_1C006D8D4 @ 0x1C006D8D4 (sub_1C006D8D4.c)
 */

__int64 __fastcall sub_1C006CEB0(HANDLE KeyHandle, __int64 a2)
{
  _DWORD *v2; // r13
  _DWORD *v3; // r15
  _DWORD *v4; // r12
  unsigned int *v7; // rsi
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  PVOID v13; // rax
  int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax
  void *v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING ValueName; // [rsp+38h] [rbp-18h] BYREF
  PVOID P; // [rsp+A8h] [rbp+58h] BYREF

  v2 = (_DWORD *)(a2 + 4);
  v3 = (_DWORD *)(a2 + 16);
  *(_DWORD *)a2 = 0;
  v4 = (_DWORD *)(a2 + 20);
  *(_QWORD *)(a2 + 8) = 0LL;
  P = 0LL;
  v21 = 0LL;
  *(_DWORD *)(a2 + 4) = 0;
  v7 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  ValueName = 0LL;
  v8 = sub_1C00270FC((__int64)&ValueName, (__int64)L"Security");
  if ( v8 >= 0 )
  {
    v11 = sub_1C006D670(KeyHandle, &ValueName, (__int64)&v21);
    v7 = (unsigned int *)v21;
    v8 = v11;
    v10 = 0LL;
  }
  if ( v8 < 0 )
  {
    if ( v8 == -1073741772 )
      v8 = v10;
  }
  else
  {
    LOBYTE(v10) = 1;
    v8 = SeCaptureSecurityDescriptor((char *)v7 + v7[2], 0LL, 1LL, v10, &P);
    v10 = 0LL;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    v10 = 0LL;
  }
  if ( v8 < 0 )
    goto LABEL_23;
  if ( P )
  {
    v12 = sub_1C006D33C(P);
    v10 = 0LL;
    v8 = v12;
    if ( v12 < 0 )
      goto LABEL_23;
    v13 = P;
    *(_DWORD *)a2 |= 2u;
    *(_QWORD *)(a2 + 8) = v13;
  }
  v14 = sub_1C006D8D4(KeyHandle, L"DeviceType", v9, v2);
  v10 = 0LL;
  v8 = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073741772 )
      goto LABEL_23;
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v16 = sub_1C006D8D4(KeyHandle, L"DeviceCharacteristics", v15, v3);
  v10 = 0LL;
  v8 = v16;
  if ( v16 < 0 )
  {
    if ( v16 != -1073741772 )
      goto LABEL_23;
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v18 = sub_1C006D8D4(KeyHandle, L"Exclusive", v17, v4);
  v10 = 0LL;
  v8 = v18;
  if ( v18 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)v8;
  }
  if ( v18 == -1073741772 )
    return 0;
LABEL_23:
  v19 = *(void **)(a2 + 8);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
    v10 = 0LL;
  }
  *(_DWORD *)a2 = v10;
  *(_QWORD *)(a2 + 8) = v10;
  *v2 = v10;
  *v3 = v10;
  *v4 = v10;
  return (unsigned int)v8;
}
