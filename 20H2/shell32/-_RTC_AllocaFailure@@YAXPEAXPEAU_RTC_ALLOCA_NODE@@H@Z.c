/*
 * XREFs of ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800686A4 @ 0x1800686A4 (sub_1800686A4.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800687DC @ 0x1800687DC (sub_1800687DC.c)
 *     sub_180068C70 @ 0x180068C70 (sub_180068C70.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_180084198 @ 0x180084198 (sub_180084198.c)
 *     sub_180084478 @ 0x180084478 (sub_180084478.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_1800BC428 @ 0x1800BC428 (sub_1800BC428.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 *     sub_1800CBC98 @ 0x1800CBC98 (sub_1800CBC98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall _RTC_AllocaFailure(unsigned __int64 a1, struct _RTC_ALLOCA_NODE *a2, int a3)
{
  __int64 v3; // r13
  struct _RTC_ALLOCA_NODE *v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ebx
  void *v10; // rcx
  int *v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r8
  void *v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v17)(_QWORD, void *, __int64 *); // rbx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  _DWORD *v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_lpMem; // [rsp+38h] [rbp-C8h]
  void *v32; // [rsp+40h] [rbp-C0h] BYREF
  char v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  struct _RTC_ALLOCA_NODE *v35; // [rsp+58h] [rbp-A8h]
  _BYTE v36[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall **v39)(); // [rsp+80h] [rbp-80h] BYREF
  _BYTE v40[24]; // [rsp+88h] [rbp-78h] BYREF
  int v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  v3 = a3;
  v4 = a2;
  v35 = a2;
  LOBYTE(a2) = 1;
  sub_1800686A4(&unk_1806D8D88, a2, 0LL);
  LOBYTE(v6) = 2;
  LOBYTE(v7) = 1;
  sub_1800686A4(&unk_1806D8D88, v7, v6);
  v8 = 0;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v32 = 0LL;
  v33 = 1;
  v9 = sub_180068C70(v4, v3, &v32);
  if ( v33 )
  {
    v10 = *p_lpMem;
    *p_lpMem = v32;
    if ( v10 )
      sub_1800687A0(v10);
  }
  if ( v9 < 0 )
  {
    sub_18006CA9C(retaddr, 674LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v9);
    goto LABEL_11;
  }
  if ( (int)v3 > 0 )
  {
    v11 = (int *)((char *)lpMem + 16);
    v12 = v3;
    do
    {
      v13 = v8;
      v8 = *v11;
      if ( v13 > *v11 )
        v8 = v13;
      v11 += 5;
      --v12;
    }
    while ( v12 );
  }
  if ( !(unsigned __int8)sub_1800687DC(a1 - 136, lpMem, (unsigned int)v3) )
  {
    LOBYTE(v14) = 1;
    sub_180069370(v36, a1 & ((unsigned __int128)-(__int128)(a1 - 136) >> 64), v14);
    v37 = 0LL;
    v16 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 744);
    v17 = **v16;
    sub_18001D3AC(&v37);
    v18 = v17(v16, &unk_1805F5AD8, &v37);
    if ( v18 < 0 )
    {
      v28 = 696LL;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 1184LL))(v37, 0LL);
      if ( v18 < 0 )
      {
        v28 = 698LL;
      }
      else
      {
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v37 + 1152LL))(
                v37,
                (unsigned int)v3,
                lpMem);
        if ( v18 < 0 )
        {
          v28 = 699LL;
        }
        else
        {
          sub_1800CBC98(a1 - 136);
          *(_DWORD *)(a1 + 660) = v8;
          *(_BYTE *)(a1 + 664) = 1;
          v19 = sub_1800CBA08(a1 - 136);
          if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024875 )
          {
            v27 = v19;
            v28 = 719LL;
LABEL_34:
            sub_18006CA9C(retaddr, v28, "shell\\shell32\\listviewhost.cpp", v27);
LABEL_25:
            sub_18001D3AC(&v37);
            sub_180069338(v36);
            goto LABEL_11;
          }
          v18 = sub_18006B514(a1 - 136);
          if ( v18 >= 0 )
          {
            sub_180084198(&v39, "WorkAreaChangeActivity");
            v39 = off_180590DE8;
            sub_180084478(&v39);
            v21 = sub_180084618(v20, sub_1801E2200);
            v22 = *(_DWORD **)(v21 + 8);
            if ( *v22 > 5u && sub_1800483F8(*(_QWORD *)(v21 + 8), 0x400000000000LL) )
            {
              CurrentThreadId = GetCurrentThreadId();
              v34 = 0x1000000LL;
              v29 = sub_18011D834(&v39);
              sub_18008FA44(
                (_DWORD)v22,
                (unsigned int)&unk_18061B0BD,
                v42 + 8,
                v29,
                (__int64)&v34,
                (__int64)&CurrentThreadId);
            }
            if ( !v41 )
              sub_180049498((__int64)v40);
            v23 = sub_1800BC428(a1 + 80, v35, v3, &v39);
            if ( v23 < 0 )
            {
              sub_18006CA9C(retaddr, 729LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v23);
            }
            else
            {
              LOBYTE(v24) = 1;
              sub_1800686A4(&unk_1806D8D88, v24, 0LL);
              LOBYTE(v25) = 1;
              LOBYTE(v26) = 1;
              sub_1800686A4(&unk_1806D8D88, v26, v25);
            }
            sub_180083FD4(&v39);
            goto LABEL_25;
          }
          v28 = 724LL;
        }
      }
    }
    v27 = (unsigned int)v18;
    goto LABEL_34;
  }
LABEL_11:
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    sub_1800687A0(v15);
}
