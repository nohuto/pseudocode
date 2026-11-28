/*
 * XREFs of sub_180448FA4 @ 0x180448FA4
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 *     sub_180444200 @ 0x180444200 (sub_180444200.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 * Callees:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180086268 @ 0x180086268 (sub_180086268.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802A8948 @ 0x1802A8948 (sub_1802A8948.c)
 *     sub_180443494 @ 0x180443494 (sub_180443494.c)
 *     sub_180447F64 @ 0x180447F64 (sub_180447F64.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_180448FA4(__int64 a1, IUnknown *a2, IUnknown *a3, int a4, int a5)
{
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // edx
  __int64 (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // rcx
  __int64 **v15; // rsi
  int v16; // edi
  WCHAR *v17; // rcx
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-298h] BYREF
  int v21[7]; // [rsp+30h] [rbp-288h] BYREF
  int v22; // [rsp+4Ch] [rbp-26Ch]
  int v23; // [rsp+50h] [rbp-268h]

  if ( *(_DWORD *)(a1 + 144) )
    sub_180524954(a1);
  *(_DWORD *)(a1 + 140) = a4;
  v9 = (__int64 *)(a1 + 176);
  *(_DWORD *)(a1 + 144) = a5;
  IUnknown_Set((IUnknown **)(a1 + 176), a2);
  if ( (unsigned int)sub_180447F64(v10, *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 176), v21)
    && (v21[0] = sub_1800BB2FC(*v9) ? 16 : 128,
        (int)sub_1802A8948((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*v9, v11, &v20) >= 0) )
  {
    v12 = v20;
    v13 = HIDWORD(v20);
    v22 = HIDWORD(v20);
    v23 = v20;
  }
  else
  {
    v12 = v23;
    v13 = v22;
  }
  LODWORD(v20) = v12;
  v14 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*v9;
  *(_DWORD *)(a1 + 192) = v21[0];
  HIDWORD(v20) = v13;
  *(_QWORD *)(a1 + 200) = v20;
  v15 = (__int64 **)(a1 + 224);
  *(_BYTE *)(a1 + 208) = sub_180086268(v14);
  IUnknown_Set((IUnknown **)(a1 + 224), a3);
  v16 = sub_180002F2C(*v9, (_QWORD *)(a1 + 184));
  if ( v16 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 148) )
    {
      v16 = SHStrDupW(*(LPCWSTR *)(a1 + 184), (LPWSTR *)(a1 + 232));
      if ( v16 >= 0 )
      {
        v17 = *(WCHAR **)(a1 + 232);
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        PathCchRemoveFileSpec(v17, v18 + 1);
      }
    }
    else if ( *v15 )
    {
      sub_180443494(*v15, (_QWORD *)(a1 + 232));
    }
  }
  return (unsigned int)v16;
}
