/*
 * XREFs of sub_1803C6690 @ 0x1803C6690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803C6EE4 @ 0x1803C6EE4 (sub_1803C6EE4.c)
 *     sub_1803C7234 @ 0x1803C7234 (sub_1803C7234.c)
 *     sub_1803C7788 @ 0x1803C7788 (sub_1803C7788.c)
 */

__int64 __fastcall sub_1803C6690(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  int v6; // r14d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 result; // rax
  int v15; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-48h] BYREF

  v6 = a3;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620B50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  v16 = 0LL;
  v15 = a4;
  *(_QWORD *)(a1 + 72) = a2;
  *(_DWORD *)(a1 + 96) = a4;
  v9 = sub_1803C7788(a1 - 16, &v16);
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147023728 )
  {
    v10 = *(_QWORD *)(a1 + 48);
    if ( v10 )
    {
      sub_1803C6EE4(a1 - 16, v10, v16, a2, v6, a5, a4, &v15, *(_DWORD *)(a1 + 88));
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 128);
      if ( v11 )
        sub_1803C7234(a1 - 16, v11, v16, a2, v6, a5, a4, &v15);
    }
  }
  sub_1800DE7B0(&v16);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v12, &stru_180622740, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  result = (unsigned int)(v15 - a4);
  *(_DWORD *)(a1 + 100) = result;
  return result;
}
