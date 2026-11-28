/*
 * XREFs of sub_1800F472C @ 0x1800F472C
 * Callers:
 *     sub_1800F46E0 @ 0x1800F46E0 (sub_1800F46E0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F4578 @ 0x1800F4578 (sub_1800F4578.c)
 *     sub_1800F4910 @ 0x1800F4910 (sub_1800F4910.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800F472C(unsigned __int64 a1, char a2, __int64 a3, __int64 a4)
{
  LPVOID v7; // rax
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  OPERATION_END_PARAMETERS OperationEndParams; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( !*(_BYTE *)(a1 + 352) || *(_BYTE *)(a1 + 297) )
      sub_1800F1C24(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 296) = 1;
    sub_1800F1C24(a1);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 16LL))(*(_QWORD *)(a1 + 304));
    v7 = sub_180040F50(0x88uLL);
    v15[0] = v7;
    if ( v7 )
      v8 = sub_1800F4578((__int64)v7);
    else
      v8 = 0LL;
    *(_QWORD *)(a1 + 304) = v8;
    if ( v8 )
      v9 = sub_1800F4910(
             v8,
             a1,
             *(_QWORD *)(a1 + 272),
             *(_QWORD *)(a1 + 280),
             *(_QWORD *)(a1 + 288),
             0,
             *(IUnknown **)(a1 + 216),
             a3,
             a4);
    else
      v9 = -2147024882;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL))(a4);
    if ( v9 >= 0
      && (int)sub_1800C5088(
                *(IUnknown **)(a1 + 216),
                &CLSID_IFrameManager,
                (__int64)&qword_1805FE128,
                (__int64)&stru_1805FE138,
                v15) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64))(*(_QWORD *)v15[0] + 24LL))(
        v15[0],
        *(_QWORD *)(a1 + 304),
        &unk_1805FE260,
        1LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    }
    if ( (qword_1806DA480 & 0x1000) != 0 )
    {
      sub_1800C9170(v10, &stru_1805FE250, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
      if ( (qword_1806DA480 & 0x1000) != 0 )
        sub_1800C9170(v12, &stru_1805FE240, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
    }
    OperationEndParams.Flags = 0;
    OperationEndParams.Version = 1;
    OperationEndParams.OperationId = 245;
    OperationEnd(&OperationEndParams);
  }
}
