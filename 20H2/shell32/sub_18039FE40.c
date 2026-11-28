/*
 * XREFs of sub_18039FE40 @ 0x18039FE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E38A4 @ 0x1801E38A4 (sub_1801E38A4.c)
 *     sub_1801EAB18 @ 0x1801EAB18 (sub_1801EAB18.c)
 *     sub_1801EAEAC @ 0x1801EAEAC (sub_1801EAEAC.c)
 *     sub_1801EB154 @ 0x1801EB154 (sub_1801EB154.c)
 *     sub_180559E20 @ 0x180559E20 (sub_180559E20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18039FE40(
        __int64 a1,
        char a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, void **),
        __int64 *a4)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r12
  unsigned int v11; // r14d
  int *v12; // rax
  int v13; // ebp
  _BYTE *v14; // rax
  _BYTE *v15; // r12
  _WORD *v16; // rax
  unsigned int v17; // edx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  __int64 v26; // rbp
  unsigned __int64 v27; // rax
  __int64 v29; // [rsp+20h] [rbp-78h]
  unsigned __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  unsigned __int64 v32; // [rsp+38h] [rbp-60h]
  unsigned __int64 v33; // [rsp+40h] [rbp-58h]
  unsigned __int64 v34; // [rsp+48h] [rbp-50h]
  unsigned __int64 v35; // [rsp+50h] [rbp-48h] BYREF
  __int64 v36[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int64 v37; // [rsp+A0h] [rbp+8h]

  sub_1801EB154(v36, (__int64)a3, (__int64)L"Item Store (CItemStore)", a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32));
  v6 = sub_180559E20(*(_QWORD *)(a1 + 40));
  v31 = (unsigned int)sub_18004C818(*(_WORD **)(a1 + 24), 0LL) + v6 + 80;
  v7 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  v10 = 0LL;
  v29 = 0LL;
  v11 = 0;
  v12 = *(int **)(a1 + 40);
  if ( v12 )
    v13 = *v12;
  else
    v13 = 0;
  if ( v13 )
  {
    v32 = -1LL;
    v30 = -1LL;
    if ( v13 <= 0 )
    {
      v8 = -1LL;
      v9 = 0LL;
    }
    else
    {
      do
      {
        v14 = (_BYTE *)sub_1800A0920(*(_QWORD *)(a1 + 40), v8);
        v15 = v14;
        if ( v14 && (v14[16] & 1) != 0 )
        {
          ++v11;
          v16 = (_WORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 24LL))(*(_QWORD *)v14);
          v18 = (unsigned int)sub_18004C818(v16, 0LL);
          v19 = v18;
          if ( v32 < (unsigned int)v18 )
            v19 = v32;
          v32 = v19;
          v20 = (unsigned int)v18;
          if ( v33 > v18 )
            v20 = v33;
          v33 = v20;
          v37 += v18;
          sub_1801EAEAC(*((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v15 + 3), v17, a3, &v35);
          v21 = v30;
          if ( v30 >= v35 )
            v21 = v35;
          v30 = v21;
          v22 = v34;
          if ( v34 <= v35 )
            v22 = v35;
          v34 = v22;
          v10 = v35 + v29;
          v29 += v35;
          v31 += v18 + v35;
        }
        else
        {
          v10 = v29;
        }
        LODWORD(v8) = v8 + 1;
      }
      while ( (int)v8 < v13 );
      v8 = v32;
      v9 = v37;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32));
  if ( (a2 & 1) != 0 )
  {
    sub_1801EAB18((__int64)a3, (__int64)L"Item Count: %d", v11);
    sub_1801EAB18((__int64)a3, (__int64)L"Slot Count: %d", (unsigned int)v13);
    sub_1801EAB18((__int64)a3, (__int64)&pszStart);
    v23 = v9 + v10;
    if ( v11 )
      v24 = v23 / (int)v11;
    else
      v24 = 0LL;
    v25 = (int)v11 & (unsigned __int64)-(__int64)(v11 != 0);
    sub_1801EAB18((__int64)a3, (__int64)L"Avg Item Size: %d bytes", v24);
    sub_1801EAB18((__int64)a3, (__int64)L"Tot Item Size: %d bytes", v23);
    v26 = v31;
    sub_1801EAB18((__int64)a3, (__int64)L"Tot Size: %d bytes", v31);
    sub_1801EAB18((__int64)a3, (__int64)&pszStart);
    sub_1801EAB18((__int64)a3, (__int64)L"Min ItemId Size: %d bytes", v8);
    sub_1801EAB18((__int64)a3, (__int64)L"Max ItemId Size: %d bytes", v33);
    if ( v11 )
      v27 = v37 / v25;
    else
      v27 = 0LL;
    sub_1801EAB18((__int64)a3, (__int64)L"Avg ItemId Size: %d bytes", v27);
    sub_1801EAB18((__int64)a3, (__int64)L"Tot ItemId Size: %d bytes", v37);
    sub_1801EAB18((__int64)a3, (__int64)&pszStart);
    sub_1801EAB18((__int64)a3, (__int64)L"Min PropStore Size: %d bytes", v30);
    sub_1801EAB18((__int64)a3, (__int64)L"Max PropStore Size: %d bytes", v34);
    if ( v11 )
      v7 = v10 / v25;
    sub_1801EAB18((__int64)a3, (__int64)L"Avg PropStore Size: %d bytes", v7);
    sub_1801EAB18((__int64)a3, (__int64)L"Tot PropStore Size: %d bytes", v10);
  }
  else
  {
    v26 = v31;
  }
  *a4 = v26;
  sub_1801E38A4(v36);
  return 0LL;
}
