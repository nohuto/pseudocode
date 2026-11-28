/*
 * XREFs of sub_18008E958 @ 0x18008E958
 * Callers:
 *     SHELL32_IconCacheCreate_0 @ 0x18008E6CC (SHELL32_IconCacheCreate_0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180047DA0 @ 0x180047DA0 (sub_180047DA0.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008E798 @ 0x18008E798 (sub_18008E798.c)
 *     sub_18008E810 @ 0x18008E810 (sub_18008E810.c)
 *     sub_18008ECA0 @ 0x18008ECA0 (sub_18008ECA0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_1 @ 0x18008EE64 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_1.c)
 *     sub_18008F178 @ 0x18008F178 (sub_18008F178.c)
 *     sub_18008F6AC @ 0x18008F6AC (sub_18008F6AC.c)
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18008E958(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _DWORD *v4; // rax
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // r12
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v21)(_QWORD, void *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, const IID *, __int64); // rdi
  int v25; // r9d
  int v26; // edx
  int v27; // r9d
  int v28; // edx
  _QWORD pExceptionObject[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[40]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  sub_180047DA0((__int64)v34, (__int64)"InitializeCache");
  v34[0] = off_180591418;
  sub_18008F178(v34);
  v2 = sub_18008F6AC();
  *(_QWORD *)(a1 + 56) = v2;
  if ( !v2 )
  {
    v6 = -2147024882;
    v26 = 1461;
    goto LABEL_37;
  }
  v3 = sub_18008F790(v2, L"shell32.dll", 1LL);
  *(_QWORD *)(a1 + 64) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v26 = 1464;
    goto LABEL_37;
  }
  v4 = sub_180069C30(24, 8);
  *(_QWORD *)(a1 + 40) = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    v26 = 1466;
    goto LABEL_37;
  }
  v5 = sub_18008ECA0(a1 + 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v27 = v5;
    v26 = 1467;
    goto LABEL_38;
  }
  v7 = sub_18008ECA0(a1 + 24);
  v6 = v7;
  if ( v7 < 0 )
  {
    v27 = v7;
    v26 = 1468;
    goto LABEL_38;
  }
  v10 = 0;
  v11 = 0LL;
  while ( v10 == 4 )
  {
    v17 = sub_18008E798(a1, v8);
    v6 = v17;
    if ( v17 < 0 )
    {
      v27 = v17;
      v26 = 1476;
      goto LABEL_38;
    }
    v30 = 0LL;
    v20 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v19, v18) + 32);
    v21 = **v20;
    sub_18001D3AC(&v30);
    v22 = v21(v20, &unk_1805F3BB0, &v30);
    v6 = v22;
    if ( v22 < 0 )
    {
      v28 = 1479;
      goto LABEL_34;
    }
    v23 = v30;
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64))(*(_QWORD *)v30 + 32LL);
    sub_18001DEC0((__int64 *)(a1 + 80));
    v22 = v24(v23, 0LL, &stru_1805F3BD0, a1 + 80);
    v6 = v22;
    if ( v22 < 0 )
    {
      v28 = 1480;
      goto LABEL_34;
    }
    v22 = sub_18008E810(a1, *(_QWORD *)(a1 + 80), 4, v25);
    v6 = v22;
    if ( v22 < 0 )
    {
      v28 = 1481;
LABEL_34:
      sub_18006CA9C((int)retaddr, v28, (int)"shell\\shell32\\iconcache.cpp", v22);
      sub_18001D3AC(&v30);
      goto LABEL_20;
    }
    sub_18001D3AC(&v30);
LABEL_18:
    ++v10;
    v11 += 8LL;
    if ( v10 >= 6 )
    {
      UnDecorator::getTemplateArgumentList(v34, 0LL);
      v6 = 0;
      goto LABEL_20;
    }
  }
  v12 = *(_QWORD *)(v11 + Global_WindowsStorage_Untyped_rgshil(v9, v8));
  ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v15 = v14;
  if ( !v14 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805A6AE8;
    throw (std::bad_alloc *)pExceptionObject;
  }
  *v14 = off_1805913B0;
  v14[1] = off_180591370;
  *((_DWORD *)v14 + 4) = 1;
  v14[3] = a1;
  *((_DWORD *)v14 + 8) = v10;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 128LL))(v12, &v31, &v32);
  if ( v6 >= 0 )
  {
    *((_DWORD *)v15 + 9) = v31;
    *((_DWORD *)v15 + 10) = v32;
    v6 = QISearch(v15, &stru_180591330, &iid, &ppv);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 4, 0xFFFFFFFF) == 1 )
  {
    *v15 = off_1805913B0;
    v15[1] = off_180591370;
    sub_18026D980((LPVOID)v15[3]);
    sub_180111ECC(v15);
  }
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 280LL))(v12, ppv);
  v9 = ppv;
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 >= 0 )
    goto LABEL_18;
  v26 = 1485;
LABEL_37:
  v27 = v6;
LABEL_38:
  sub_18006CA9C((int)retaddr, v26, (int)"shell\\shell32\\iconcache.cpp", v27);
LABEL_20:
  std::stringbuf::~stringbuf(v34);
  return (unsigned int)v6;
}
