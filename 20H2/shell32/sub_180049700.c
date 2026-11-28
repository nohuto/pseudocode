/*
 * XREFs of sub_180049700 @ 0x180049700
 * Callers:
 *     sub_180047F2C @ 0x180047F2C (sub_180047F2C.c)
 *     sub_180081ED0 @ 0x180081ED0 (sub_180081ED0.c)
 *     sub_1800823B0 @ 0x1800823B0 (sub_1800823B0.c)
 *     sub_180083820 @ 0x180083820 (sub_180083820.c)
 *     sub_1800C1160 @ 0x1800C1160 (sub_1800C1160.c)
 *     sub_1800C12B0 @ 0x1800C12B0 (sub_1800C12B0.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180049858 @ 0x180049858 (sub_180049858.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068C00 @ 0x180068C00 (sub_180068C00.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_18008165C @ 0x18008165C (sub_18008165C.c)
 *     sub_1800AF1AC @ 0x1800AF1AC (sub_1800AF1AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180584E88 @ 0x180584E88 (sub_180584E88.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180049700(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  char v5; // bl
  __int64 *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  char *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // eax
  char v24; // [rsp+30h] [rbp-21h] BYREF
  char v25[7]; // [rsp+31h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-19h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v29[2]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v30; // [rsp+68h] [rbp+17h]
  DWORD CurrentThreadId; // [rsp+70h] [rbp+1Fh]
  __int64 v32; // [rsp+78h] [rbp+27h]
  void *retaddr; // [rsp+A8h] [rbp+57h]

  v5 = a2;
  v28[0] = off_18058B818;
  v28[1] = a1;
  v29[0] = 0LL;
  v29[1] = v28;
  v30 = 0LL;
  CurrentThreadId = 0;
  v32 = 0LL;
  if ( qword_1806D6820 )
  {
    LOBYTE(a2) = 1;
    v7 = (__int64 *)sub_180049858(a1, a2);
  }
  else
  {
    v7 = 0LL;
  }
  v29[0] = v7;
  if ( v7 )
  {
    v30 = *v7;
    *v7 = (__int64)v29;
    CurrentThreadId = GetCurrentThreadId();
  }
  if ( a5 )
    *a5 = 0;
  v24 = 0;
  sub_18004D410(&pv, 0LL, 1024LL);
  if ( !pv )
  {
    v9 = -2147024882;
    v11 = 2147942414LL;
    v12 = 248LL;
LABEL_21:
    sub_18006CA9C(retaddr, v12, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp", v11);
    goto LABEL_13;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, char *))(a1[2] + 16LL))(a1 + 2, pv, 1024LL, &v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 250LL;
    goto LABEL_21;
  }
  if ( v24 )
    goto LABEL_10;
  if ( (unsigned __int8)sub_180081638() )
  {
    sub_18008165C(v13, sub_180583EA0);
    sub_180584E88(v14, pv);
  }
  sub_1800AF1AC(a1 + 10);
  if ( !v5 || !a1[17] )
    goto LABEL_10;
  sub_180068C00(&lpMem, a1[18]);
  v15 = (char *)lpMem;
  if ( !lpMem )
  {
    v9 = -2147024882;
    v16 = 2147942414LL;
    v17 = 268LL;
    goto LABEL_33;
  }
  v18 = 0LL;
  v19 = a1[18];
  if ( v19 )
  {
    v20 = 0LL;
    do
    {
      v21 = a1[17];
      v22 = *(_DWORD *)(v21 + v20 + 16);
      *(_OWORD *)&v15[v20] = *(_OWORD *)(v21 + v20);
      *(_DWORD *)&v15[v20 + 16] = v22;
      ++v18;
      v20 += 20LL;
      v19 = a1[18];
    }
    while ( v18 < v19 );
  }
  v25[0] = 0;
  v23 = (*(__int64 (__fastcall **)(_QWORD *, char *, unsigned __int64, char *))(*a1 + 16LL))(a1, v15, v19, v25);
  v9 = v23;
  if ( v23 >= 0 )
  {
    sub_1800687A0(v15);
LABEL_10:
    if ( a5 )
      *a5 = v24;
    v9 = 0;
    goto LABEL_13;
  }
  v16 = (unsigned int)v23;
  v17 = 275LL;
LABEL_33:
  sub_18006CA9C(retaddr, v17, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp", v16);
  if ( v15 )
    sub_1800687A0(v15);
LABEL_13:
  if ( pv )
    CoTaskMemFree(pv);
  if ( CurrentThreadId )
    sub_1800496AC((__int64)v29);
  return v9;
}
