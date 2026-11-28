/*
 * XREFs of sub_1803A9340 @ 0x1803A9340
 * Callers:
 *     sub_1803A855C @ 0x1803A855C (sub_1803A855C.c)
 *     sub_1803A97D0 @ 0x1803A97D0 (sub_1803A97D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A86EC @ 0x1803A86EC (sub_1803A86EC.c)
 *     sub_1803A87B8 @ 0x1803A87B8 (sub_1803A87B8.c)
 */

__int64 __fastcall sub_1803A9340(__int64 a1, void *a2, DWORD *a3, _DWORD *a4, DWORD *a5, int a6)
{
  unsigned int v6; // ebx
  const WCHAR *v12; // rdx
  DWORD v13; // eax
  DWORD v14; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int pvData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v18; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD v20; // [rsp+50h] [rbp-B0h] BYREF
  IID v21; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[160]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  v18 = 4;
  v20 = 160;
  if ( !a6 )
  {
    if ( !*(_QWORD *)(a1 + 64) )
      goto LABEL_7;
    pcbData = 4;
    if ( SHRegQueryUSValueW(a2, L"Id", 0LL, &pvData, &pcbData, 0, 0LL, 0) )
      goto LABEL_7;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), pvData);
  }
  if ( a6 == 2 )
    return (unsigned int)SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
LABEL_7:
  v12 = L"SPIActionGet";
  if ( a6 != 1 )
    v12 = L"SPIActionSet";
  if ( SHRegQueryUSValueW(a2, v12, 0LL, &v19, &v18, 0, 0LL, 0) )
  {
    if ( SHRegQueryUSValueW(a2, L"CLSID", 0LL, v22, &v20, 0, 0LL, 0) )
      return (unsigned int)sub_1803A87B8(a1, a2, a3, a4, a5, a6);
    v14 = *a5;
    *a5 = 4;
    if ( v14 >= 4 )
    {
      *a3 = 4;
      SHCORE_200(v22, &v21);
      LOBYTE(v6) = a6 == 1;
      return (unsigned int)sub_1803A86EC(a1, &v21, a4, v6);
    }
    return 234;
  }
  v13 = *a5;
  *a5 = 4;
  if ( v13 < 4 )
    return 234;
  *a3 = 4;
  SHBoolSystemParametersInfo(v19, a4);
  return v6;
}
