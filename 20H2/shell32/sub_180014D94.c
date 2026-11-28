/*
 * XREFs of sub_180014D94 @ 0x180014D94
 * Callers:
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x180287360 (SHAssocEnumHandlersForProtocolByApplication.c)
 * Callees:
 *     sub_180014ED8 @ 0x180014ED8 (sub_180014ED8.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_180087A14 @ 0x180087A14 (sub_180087A14.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180014D94(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rbx
  _OWORD v13[2]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+40h] [rbp-48h]

  *a4 = 0LL;
  memset(v13, 0, sizeof(v13));
  v14 = 0;
  v8 = sub_18003BAFC(v13, a1);
  v9 = -2147023741;
  if ( v8 >= 0 )
  {
    v10 = sub_1801119B0(48LL, &unk_1806D9678);
    v11 = v10;
    if ( v10 )
    {
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_QWORD *)(v10 + 32) = 0LL;
      *(_QWORD *)(v10 + 40) = 0LL;
      *(_DWORD *)(v10 + 8) = 1;
      *(_DWORD *)(v10 + 12) = 0;
      *(_QWORD *)v10 = off_1805958C0;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_QWORD *)(v10 + 32) = 0LL;
      *(_QWORD *)(v10 + 40) = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      v8 = -2147024882;
      goto LABEL_9;
    }
    sub_180087A14(v13, a1);
    if ( (unsigned int)sub_180014ED8(a2, a1, v13, v11) )
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a3, a4);
    else
      v8 = -2147023741;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v8 != -2147024894 )
LABEL_9:
    v9 = v8;
  sub_1800B5D40(v13);
  sub_1800B5D8C(v13);
  return v9;
}
