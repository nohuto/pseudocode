/*
 * XREFs of sub_1803620F0 @ 0x1803620F0
 * Callers:
 *     sub_180133620 @ 0x180133620 (sub_180133620.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_18008C06C @ 0x18008C06C (sub_18008C06C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800E37B4 @ 0x1800E37B4 (sub_1800E37B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278FD0 @ 0x180278FD0 (sub_180278FD0.c)
 *     sub_180363CB0 @ 0x180363CB0 (sub_180363CB0.c)
 *     sub_18036444C @ 0x18036444C (sub_18036444C.c)
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 *     sub_1803662AC @ 0x1803662AC (sub_1803662AC.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 */

__int64 __fastcall sub_1803620F0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, LPVOID *a6, _DWORD *a7)
{
  LPVOID *v7; // rsi
  unsigned int v8; // r14d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // r13d
  int *v16; // rcx
  __int64 (__fastcall ****v17)(_QWORD, const IID *, __int64 *); // r15
  __int64 v18; // r9
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // rcx
  __int64 v20; // rsi
  unsigned int v21; // r14d
  __int64 v22; // rsi
  int *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  void *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r14
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v34; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v36; // [rsp+68h] [rbp-98h] BYREF
  void *v37; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v41; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h] BYREF
  int (__fastcall ***v43)(_QWORD, const IID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, void *, __int64 *); // [rsp+A8h] [rbp-58h] BYREF
  _WORD v45[264]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = a6;
  v8 = 0;
  v32 = a2;
  v33 = a4;
  v11 = 1;
  v40 = (__int64)a6;
  v34 = a7;
  *a6 = 0LL;
  v12 = sub_1800E37B4(&v33, v45, 260LL, 1);
  v14 = v12;
  if ( v12 < 0 )
    return (unsigned int)v14;
  v42 = 0LL;
  if ( v33 )
    sub_18036444C(v13, a3, &v42);
  v31 = 1;
  v37 = 0LL;
  v15 = 0;
  if ( (int)sub_180043494(a3, (__int64)L"ParentFolder", (__int64)&stru_1805F47A8, &v43) < 0 )
  {
    if ( (int)sub_180043494(a3, (__int64)L"MergedFolderChildItem", (__int64)&stru_1805F46A0, &v44) < 0 )
      goto LABEL_28;
    if ( (int)sub_1800626CC(v44, (__int64)&stru_1805F47A8, &v41, &v39) >= 0 )
    {
      v20 = v32;
      v11 = 0;
      do
      {
        if ( (int)sub_1803654D0((_DWORD)a1, (_DWORD)v39, v8, (unsigned int)&v31, 0LL, (__int64)&v36, (__int64)&v35) < 0 )
          break;
        v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*a1 + 192LL))(a1, v35, v20, a3);
        if ( v15 >= 0 )
        {
          LODWORD(v14) = sub_180366670(a1, pv, v31, 0LL);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v36);
        ++v8;
      }
      while ( (int)v14 >= 0 );
      CoTaskMemFree(v39);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v41 + 16LL))(v41);
      v7 = (LPVOID *)v40;
    }
    v19 = v44;
  }
  else
  {
    while ( v14 >= 0 )
    {
      v16 = (int *)a1[12];
      v17 = v16 ? (__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))sub_1800A7B40(v16, (int)v8) : 0LL;
      if ( !v17 )
        break;
      if ( (unsigned int)sub_1800AD0A0(v43, *v17) )
      {
        v18 = a3;
        if ( v42 )
          v18 = v42;
        v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *), __int64, __int64, _WORD *, LPVOID *))(*a1 + 192LL))(
                a1,
                v17,
                v32,
                v18,
                v45,
                &pv);
        if ( v15 >= 0 )
        {
          v11 = 0;
          LODWORD(v14) = sub_180366670(a1, pv, v8, 0LL);
          CoTaskMemFree(pv);
          goto LABEL_17;
        }
      }
      ++v8;
    }
    v11 = v31;
LABEL_17:
    v19 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v43;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v19)[2])(v19);
  if ( v11 )
  {
LABEL_28:
    v21 = 0;
    if ( (int)v14 >= 0 )
    {
      v22 = v32;
      do
      {
        v23 = (int *)a1[12];
        if ( v23 )
          v24 = sub_1800A7B40(v23, (int)v21);
        else
          v24 = 0LL;
        if ( !v24 )
          break;
        v25 = a3;
        if ( v42 )
          v25 = v42;
        v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64, _WORD *, LPVOID *))(*a1 + 192LL))(
                a1,
                v24,
                v22,
                v25,
                v45,
                &v39);
        if ( v15 >= 0 )
        {
          LODWORD(v14) = sub_180366670(a1, v39, v21, 0LL);
          CoTaskMemFree(v39);
        }
        ++v21;
      }
      while ( (int)v14 >= 0 );
      v7 = (LPVOID *)v40;
    }
  }
  v26 = v37;
  if ( v37 )
  {
    sub_180363CB0((_DWORD)a1);
    v26 = v37;
  }
  v27 = v42;
  *v7 = v26;
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  if ( *v7 )
  {
    if ( (unsigned int)sub_180278FD0(a3, (__int64)L"File System Bind Data") )
      sub_1803662AC(v28, v7);
  }
  else
  {
    if ( (int)v14 < 0 )
      v15 = v14;
    LODWORD(v14) = v15;
  }
  if ( (int)v14 >= 0 )
  {
    v29 = v33;
    if ( v33 )
    {
      LODWORD(v14) = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, const IID *, __int64 *))(*a1 + 40LL))(
                       a1,
                       *v7,
                       a3,
                       &stru_1805F47A8,
                       &v40);
      if ( (int)v14 < 0 )
        goto LABEL_56;
      LODWORD(v14) = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD, LPVOID *, _DWORD *))(*(_QWORD *)v40 + 24LL))(
                       v40,
                       v32,
                       a3,
                       v29,
                       0LL,
                       &v41,
                       v34);
      if ( (int)v14 >= 0 )
        LODWORD(v14) = sub_18008C06C(*v7, v41, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      if ( (int)v14 < 0 )
LABEL_56:
        sub_1800B6BDC((volatile __int64 *)v7, 0LL);
    }
    else if ( v34 && *v34 )
    {
      v41 = *v7;
      (*(void (__fastcall **)(_QWORD *, __int64, LPVOID *, _DWORD *))(*a1 + 72LL))(a1, 1LL, &v41, v34);
    }
  }
  return (unsigned int)v14;
}
