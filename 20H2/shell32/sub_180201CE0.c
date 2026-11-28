/*
 * XREFs of sub_180201CE0 @ 0x180201CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802029D4 @ 0x1802029D4 (sub_1802029D4.c)
 *     sub_1802034F4 @ 0x1802034F4 (sub_1802034F4.c)
 *     sub_180203A30 @ 0x180203A30 (sub_180203A30.c)
 *     sub_180203CD0 @ 0x180203CD0 (sub_180203CD0.c)
 */

__int64 __fastcall sub_180201CE0(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r15
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // r8
  __int128 v19; // xmm0
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  void *v23; // rax
  __int64 v24; // r10
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v34; // [rsp+48h] [rbp-C0h] BYREF
  int v35; // [rsp+4Ch] [rbp-BCh]
  __int64 v36; // [rsp+50h] [rbp-B8h]
  HLOCAL hMem; // [rsp+58h] [rbp-B0h]
  HLOCAL v38; // [rsp+60h] [rbp-A8h]
  HLOCAL v39; // [rsp+68h] [rbp-A0h]
  HLOCAL v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h]
  __int64 v42; // [rsp+80h] [rbp-88h]
  _QWORD v43[12]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v44[16]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v45; // [rsp+F8h] [rbp-10h] BYREF
  int v46; // [rsp+108h] [rbp+0h]
  _QWORD v47[2]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v48[528]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  v47[0] = a6;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v44) >= 0
    && (v44[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v13, &stru_1806213A0, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v45);
  v15 = (_QWORD *)(a1 + 64);
  v17 = sub_1802029D4(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"ListViewPopupControl",
          &stru_180627A88,
          a1 + 64);
  if ( v17 >= 0 )
  {
    if ( (a5 & 1) != 0 )
      v17 = sub_180203A30(a1);
    if ( v17 >= 0 )
    {
      v19 = *(_OWORD *)(a1 + 112);
      v46 = *(_DWORD *)(a1 + 128);
      v45 = v19;
      v20 = sub_1802034F4(a1, &v45, v48);
      v16 = 0LL;
      v17 = v20;
      if ( v20 >= 0 )
      {
        v42 = 0LL;
        v34 = v12 & 1;
        v21 = *(_QWORD *)(a1 + 80) - 0x4A2C25676A205B57LL;
        v35 = 0;
        if ( !v21 )
          v21 = *(_QWORD *)(a1 + 88) + 0x5C864A0578087E48LL;
        if ( !v21 )
          v35 = 2 - ((v12 & 8) != 0);
        v36 = 2 - (unsigned int)((v12 & 8) != 0);
        v41 = *(_QWORD *)(a1 + 96);
        v22 = 32777;
        if ( (v12 & 2) != 0 )
          v22 = 33929;
        LODWORD(v42) = v22;
        if ( (a5 & 2) != 0 )
        {
          v22 |= 0x4000u;
          LODWORD(v42) = v22;
        }
        if ( (v12 & 0x10) != 0 )
        {
          v22 |= 0x2000u;
          LODWORD(v42) = v22;
        }
        if ( (v12 & 0x20) != 0 )
          LODWORD(v42) = v22 | 0x100;
        hMem = (HLOCAL)sub_18002B5B4((__int64)hInstance, 34145LL, v48);
        v38 = (HLOCAL)sub_18002B5B4((__int64)hInstance, 34146LL, v48);
        v39 = (HLOCAL)sub_18002B5B4((__int64)hInstance, 34147LL, v48);
        v23 = (void *)sub_18002B5B4((__int64)hInstance, 34148LL, v48);
        v24 = *v15;
        v40 = v23;
        v25 = 350;
        if ( a9 )
          v25 = a9;
        v26 = 200;
        LODWORD(v45) = v25;
        if ( a8 > 200 )
          v26 = a8;
        DWORD1(v45) = v26;
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)v24 + 24LL))(
                v24,
                v47[0],
                &v34,
                a7,
                v45,
                v48,
                (a1 + 8) & -(__int64)(a1 != 0));
        if ( v17 < 0 )
          goto LABEL_45;
        if ( (a5 & 1) != 0 )
        {
          if ( (qword_1806DA480 & 4) != 0 )
            sub_1800C9170(v27, &stru_180622910, v28, 1u, (PEVENT_DATA_DESCRIPTOR)v47);
          if ( *(_DWORD *)(a1 + 156) )
          {
            sub_180203CD0(a1, 0LL);
            if ( (qword_1806DA480 & 4) != 0 )
              sub_1800C9170(v29, &stru_180622410, v30, 1u, (PEVENT_DATA_DESCRIPTOR)v47);
          }
          else
          {
            LoadStringW(hInstance, 0x8552u, Buffer, 260);
            memset(v43, 0, 0x58uLL);
            v31 = *v15;
            v43[3] = Buffer;
            LODWORD(v43[0]) = 1;
            v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v31 + 32LL))(
                    v31,
                    1LL,
                    1LL,
                    v43);
          }
        }
        if ( v17 < 0 )
          goto LABEL_45;
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v15 + 128LL))(*v15, 100LL);
        if ( (v12 & 4) != 0 )
          goto LABEL_45;
        if ( (_DWORD)v36 )
        {
          v32 = 1LL;
        }
        else if ( v35 )
        {
          v32 = 0LL;
        }
        else
        {
          if ( !HIDWORD(v36) )
          {
LABEL_45:
            LocalFree(hMem);
            LocalFree(v38);
            LocalFree(v39);
            LocalFree(v40);
            goto LABEL_46;
          }
          v32 = 2LL;
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v15 + 120LL))(*v15, v32, 0xFFFFFFFFLL);
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v16, &stru_180622360, v18, 1u, (PEVENT_DATA_DESCRIPTOR)v47);
  return (unsigned int)v17;
}
