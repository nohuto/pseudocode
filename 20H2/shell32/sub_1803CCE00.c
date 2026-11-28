/*
 * XREFs of sub_1803CCE00 @ 0x1803CCE00
 * Callers:
 *     sub_1801351A0 @ 0x1801351A0 (sub_1801351A0.c)
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CE688 @ 0x1803CE688 (sub_1803CE688.c)
 */

__int64 __fastcall sub_1803CCE00(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  ULONG v8; // eax
  ULONG *v9; // rbx
  ULONG v10; // eax
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180620E10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  memset(&propvarIn, 0, sizeof(propvarIn));
  v6 = sub_18002BEC8(a2, (__int64)&propvarIn);
  if ( v6 >= 0 )
  {
    v8 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    v9 = (ULONG *)(a1 + 204);
    if ( v8 > 0x63 )
      v8 = 99;
    *v9 = v8;
    sub_1803CE688(a1 - 48, a1 + 204);
    v10 = *v9;
    *(_DWORD *)(a1 + 212) = 0;
    *(_DWORD *)(a1 + 200) = v10;
    PropVariantClear(&propvarIn);
  }
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(v5, &stru_180622F70, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return (unsigned int)v6;
}
