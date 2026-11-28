/*
 * XREFs of sub_18045D1B0 @ 0x18045D1B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800C8728 @ 0x1800C8728 (sub_1800C8728.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2CFC @ 0x1803A2CFC (sub_1803A2CFC.c)
 *     sub_18045BA2C @ 0x18045BA2C (sub_18045BA2C.c)
 *     sub_18045BB78 @ 0x18045BB78 (sub_18045BB78.c)
 *     sub_18045EF64 @ 0x18045EF64 (sub_18045EF64.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_18045F630 @ 0x18045F630 (sub_18045F630.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_1804608D8 @ 0x1804608D8 (sub_1804608D8.c)
 *     sub_180460D68 @ 0x180460D68 (sub_180460D68.c)
 *     sub_180461078 @ 0x180461078 (sub_180461078.c)
 *     sub_1804610E4 @ 0x1804610E4 (sub_1804610E4.c)
 *     sub_1804614A4 @ 0x1804614A4 (sub_1804614A4.c)
 */

__int64 __fastcall sub_18045D1B0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // edi
  LPBC v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rsi
  IBindCtx *v10; // r14
  __int64 v11; // rdx
  char v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  BOOL v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // r9d
  int v23; // esi
  LPBC v25; // [rsp+30h] [rbp-50h] BYREF
  void *v26; // [rsp+38h] [rbp-48h] BYREF
  IBindCtx *v27; // [rsp+40h] [rbp-40h] BYREF
  int (__fastcall ***v28)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h] BYREF
  __int64 v30; // [rsp+58h] [rbp-28h] BYREF
  void *v31; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v32[16]; // [rsp+68h] [rbp-18h] BYREF

  v4 = sub_1804614A4(*(unsigned int *)(a1 + 232), a2, &v30);
  if ( v4 >= 0 )
  {
    v4 = sub_18045BA2C(v3, v30, &v25);
    if ( v4 < 0 )
    {
LABEL_39:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      goto LABEL_40;
    }
    v5 = v25;
    v4 = sub_1800C8728(0LL, *(const ITEMIDLIST **)(a1 + 88), v25, &v28);
    if ( v4 < 0 )
    {
LABEL_38:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
      goto LABEL_39;
    }
    v8 = *(unsigned int *)(a1 + 172);
    v9 = 0LL;
    v27 = 0LL;
    v10 = 0LL;
    v26 = 0LL;
    v31 = 0LL;
    v25 = 0LL;
    if ( (unsigned int)sub_180461078(a1, v6, v7, v8) )
    {
      if ( (v12 & 0x18) != 0 )
      {
        v27 = *(IBindCtx **)(a1 + 128);
        ((void (__fastcall *)(IBindCtx *))v27->lpVtbl->AddRef)(v27);
        if ( (*(_BYTE *)(a1 + 172) & 8) != 0 )
          sub_18045F630(a1, v28);
        goto LABEL_10;
      }
      v4 = sub_1803A2CFC(*(_QWORD *)(a1 + 88), v11, &v27);
      if ( v4 >= 0 )
      {
        v15 = sub_18045F2F4(a1, v28, v27, &v31);
        v9 = v31;
        v4 = v15;
LABEL_10:
        if ( v4 >= 0 )
        {
          if ( (qword_1806DA480 & 4) != 0 )
            sub_1800C9170(v16, &stru_180621A80, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v32);
          v4 = sub_18045EF64(a1, v27, &v29);
          if ( v4 >= 0 )
          {
            v31 = 0LL;
            v10 = v27;
            v18 = *(_QWORD *)(a1 + 88);
            v27 = 0LL;
            v25 = v10;
            v26 = v9;
            v4 = sub_1803A2CFC(v18, v13, &v27);
            if ( v4 >= 0 )
              v4 = sub_18045F500(a1, v29, (_DWORD)v27, (_DWORD)v28, 0, (__int64)&v31);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          if ( (qword_1806DA480 & 4) != 0 )
            sub_1800C9170(v17, &stru_180621860, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v32);
        }
      }
    }
    else
    {
      if ( (v12 & 1) != 0 )
      {
        v19 = sub_18045BB78(v28);
        v20 = sub_1804601F8(a1, v28, !v19);
      }
      else
      {
        v4 = sub_1803A2CFC(*(_QWORD *)(a1 + 88), v11, &v27);
        if ( v4 < 0 )
          goto LABEL_24;
        v20 = sub_18045F2F4(a1, v28, v27, &v31);
      }
      v4 = v20;
    }
LABEL_24:
    if ( v27
      && !*(_DWORD *)(a1 + 64)
      && ((unsigned int)sub_180461078(a1, v13, v14, v27) || (*(_BYTE *)(a1 + 172) & 1) == 0) )
    {
      v23 = sub_1804608D8(v21, 1, (_DWORD)v28, v22, (__int64)&v31, *(_QWORD *)(a1 + 120));
      if ( v23 >= 0 )
      {
        if ( v10 != *(IBindCtx **)(a1 + 128) )
          v23 = sub_1804608D8(a1, 0, (_DWORD)v28, (_DWORD)v10, (__int64)&v26, *(_QWORD *)(a1 + 128));
        if ( v23 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 172) & 4) != 0 )
            sub_1804610E4(a1);
          sub_180460D68(a1, (_DWORD)v28, a1 + 104, a1 + 112, (__int64)v27);
        }
      }
      if ( v4 >= 0 )
        v4 = v23;
    }
    sub_1800444F8((__int64 *)&v27);
    sub_180006ADC(&v31);
    sub_1800444F8((__int64 *)&v25);
    sub_180006ADC(&v26);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v28)[2])(v28);
    goto LABEL_38;
  }
LABEL_40:
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224), (unsigned int)v4);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 40LL))(*(_QWORD *)(a1 + 224), (unsigned int)v4);
  return 0LL;
}
