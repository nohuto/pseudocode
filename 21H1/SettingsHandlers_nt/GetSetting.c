/*
 * XREFs of GetSetting @ 0x18000F3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSetting(HSTRING a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v3 = 0LL;
  v4 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v6 = bsearch_s(
         StringRawBuffer,
         off_18038F5D0,
         0x225uLL,
         0x10uLL,
         (_CoreCrtSecureSearchSortCompareFunction)lambda_a610ad35ce0ec2961058a1a939bebc51_::_lambda_invoker_cdecl_,
         0LL);
  if ( v6 )
  {
    v3 = v6[1];
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_8;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v3 + 40) + 8LL))(v3, &v9);
  if ( v4 < 0 )
  {
LABEL_8:
    v7 = v9;
  }
  else
  {
    v7 = 0LL;
    *a2 = v9;
  }
  if ( v7 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
