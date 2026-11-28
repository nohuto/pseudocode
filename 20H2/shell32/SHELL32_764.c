/*
 * XREFs of SHELL32_764 @ 0x18005CA30
 * Callers:
 *     sub_1800154DC @ 0x1800154DC (sub_1800154DC.c)
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_18007CA18 @ 0x18007CA18 (sub_18007CA18.c)
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     AssocElemCreateForKey @ 0x18022AF60 (AssocElemCreateForKey.c)
 *     sub_18022B044 @ 0x18022B044 (sub_18022B044.c)
 *     sub_1803B1A20 @ 0x1803B1A20 (sub_1803B1A20.c)
 *     sub_1803F2084 @ 0x1803F2084 (sub_1803F2084.c)
 * Callees:
 *     sub_18005D37C @ 0x18005D37C (sub_18005D37C.c)
 *     sub_180061C58 @ 0x180061C58 (sub_180061C58.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall SHELL32_764(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  bool v11; // cf
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  __int64 (__fastcall **v28)(); // rax
  __int64 v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v5 = *a1 - 0x494AEA59C461837FLL;
  if ( *a1 == 0x494AEA59C461837FLL )
    v5 = a1[1] - 0x5E18370E04CDC6B7LL;
  if ( !v5 )
  {
    v29 = sub_1801119B0(200LL, &unk_1806D9678);
    v18 = v29;
    if ( v29 )
    {
      *(_DWORD *)(v29 + 16) = 1;
      *(_QWORD *)(v29 + 24) = 0LL;
      *(_QWORD *)v29 = off_18058F150;
      *(_QWORD *)(v29 + 8) = off_18058F108;
      *(_QWORD *)(v29 + 32) = off_18058F0D8;
      *(_QWORD *)(v29 + 40) = off_18058F0A8;
      *(_QWORD *)(v29 + 48) = 0LL;
      *(_QWORD *)(v29 + 56) = 0xFFFFFFFF80000000uLL;
      *(_DWORD *)(v29 + 192) = 0;
      goto LABEL_23;
    }
    goto LABEL_55;
  }
  v6 = *a1 - 0x46CC7C419016D0DDLL;
  if ( *a1 == 0x46CC7C419016D0DDLL )
    v6 = a1[1] - 0x6A18CBF722BF64A6LL;
  if ( !v6 )
  {
    v16 = sub_1801119B0(760LL, &unk_1806D9678);
    if ( v16 )
    {
      v17 = 0LL;
      goto LABEL_22;
    }
LABEL_55:
    v18 = 0LL;
    goto LABEL_23;
  }
  v7 = *a1 - 0x471D0060503167C9LL;
  if ( *a1 == 0x471D0060503167C9LL )
    v7 = a1[1] - 0x47C36E30E3C1EA9DLL;
  if ( !v7 )
  {
    v8 = sub_1801119B0(760LL, &unk_1806D9678);
    v9 = (_QWORD *)v8;
    if ( v8 )
    {
      *(_DWORD *)(v8 + 16) = 1;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_QWORD *)(v8 + 56) = 0xFFFFFFFF80000000uLL;
      *(_DWORD *)(v8 + 192) = 0;
      *(_QWORD *)v8 = off_18058F230;
      *(_QWORD *)(v8 + 8) = off_18058F1E8;
      *(_QWORD *)(v8 + 32) = off_18058F1B8;
      *(_QWORD *)(v8 + 40) = off_18058F0A8;
      *(_QWORD *)(v8 + 200) = 0LL;
      *(_QWORD *)(v8 + 208) = 0LL;
      *(_BYTE *)(v8 + 216) = 0;
      *(_DWORD *)(v8 + 220) = 1;
      *(_WORD *)(v8 + 744) = 0;
      *(_QWORD *)(v8 + 752) = 0LL;
      if ( (int)sub_18005D37C() < 0 )
        sub_1801E13B8(
          retaddr,
          124LL,
          "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h");
      goto LABEL_13;
    }
    goto LABEL_58;
  }
  v15 = *a1 - 0x46D5C610E88C538ALL;
  if ( *a1 == 0x46D5C610E88C538ALL )
    v15 = a1[1] + 0x34E52099428AD56LL;
  if ( !v15 )
  {
    v16 = sub_1801119B0(760LL, &unk_1806D9678);
    if ( v16 )
    {
      v17 = 3LL;
LABEL_22:
      v18 = sub_180061C58(v16, v17);
LABEL_23:
      v10 = v18 + 8;
      v11 = v18 != 0;
      goto LABEL_14;
    }
    goto LABEL_55;
  }
  v19 = *a1 - 0x449C9D2D5E9B1783LL;
  if ( *a1 == 0x449C9D2D5E9B1783LL )
    v19 = a1[1] - 0x468C22053D12B2A5LL;
  if ( !v19 )
  {
    v16 = sub_1801119B0(760LL, &unk_1806D9678);
    if ( v16 )
    {
      v17 = 4LL;
      goto LABEL_22;
    }
    goto LABEL_55;
  }
  v20 = *a1 - 0x416B639BA94F0EF7LL;
  if ( *a1 == 0x416B639BA94F0EF7LL )
    v20 = a1[1] - 0x14A564EEAE10B1B2LL;
  if ( !v20 )
  {
    v16 = sub_1801119B0(760LL, &unk_1806D9678);
    if ( v16 )
    {
      v17 = 5LL;
      goto LABEL_22;
    }
    goto LABEL_55;
  }
  v21 = *a1 - 0x4C275EE957AEA081LL;
  if ( *a1 == 0x4C275EE957AEA081LL )
    v21 = a1[1] - 0x544C9602B7C418B2LL;
  if ( v21 )
  {
    v22 = *a1 - 0x41914AF5A6C4BAADLL;
    if ( *a1 == 0x41914AF5A6C4BAADLL )
      v22 = a1[1] + 0x73EBC56A373D7A7ALL;
    if ( v22 )
    {
      v23 = *a1 - 0x4E3DB93D0DC5FB21LL;
      if ( *a1 == 0x4E3DB93D0DC5FB21LL )
        v23 = a1[1] - 0x106A7364ECE2FBBLL;
      if ( !v23 )
      {
        v31 = sub_1801119B0(208LL, &unk_1806D9678);
        v18 = v31;
        if ( v31 )
        {
          *(_DWORD *)(v31 + 16) = 1;
          *(_QWORD *)(v31 + 24) = 0LL;
          *(_QWORD *)(v31 + 48) = 0LL;
          *(_QWORD *)(v31 + 56) = 0xFFFFFFFF80000000uLL;
          *(_DWORD *)(v31 + 192) = 0;
          *(_QWORD *)v31 = off_1805B3678;
          *(_QWORD *)(v31 + 8) = off_1805B3188;
          *(_QWORD *)(v31 + 32) = off_1805B3648;
          *(_QWORD *)(v31 + 40) = off_1805B2F30;
          *(_BYTE *)(v31 + 200) = 0;
          goto LABEL_23;
        }
        goto LABEL_55;
      }
      v24 = *a1 - 0x4FB187460C2BF91BLL;
      if ( *a1 == 0x4FB187460C2BF91BLL )
        v24 = a1[1] - 0x68B190F8037CD7B4LL;
      if ( !v24 )
      {
        v25 = sub_1801119B0(224LL, &unk_1806D9678);
        v18 = v25;
        if ( v25 )
        {
          *(_DWORD *)(v25 + 16) = 1;
          *(_QWORD *)(v25 + 24) = 0LL;
          *(_QWORD *)(v25 + 48) = 0LL;
          *(_QWORD *)(v25 + 56) = 0xFFFFFFFF80000000uLL;
          *(_DWORD *)(v25 + 192) = 0;
          *(_QWORD *)v25 = off_1805968A0;
          *(_QWORD *)(v25 + 8) = off_180596858;
          *(_QWORD *)(v25 + 32) = off_180596828;
          *(_QWORD *)(v25 + 40) = off_18058F0A8;
          *(_WORD *)(v25 + 200) = 0;
          *(_QWORD *)(v25 + 208) = 0LL;
          *(_QWORD *)(v25 + 216) = 0LL;
          goto LABEL_23;
        }
        goto LABEL_55;
      }
      v32 = *a1 - 0x475D42CC7566DF7ALL;
      if ( *a1 == 0x475D42CC7566DF7ALL )
        v32 = a1[1] - 0x1F91F4DD051225A0LL;
      if ( !v32 )
      {
        v33 = (_QWORD *)sub_1801119B0(200LL, &unk_1806D9678);
        v27 = v33;
        if ( v33 )
        {
          memset(v33, 0, 0xC8uLL);
          *v27 = off_1805B3120;
          v27[1] = off_1805B3040;
          v27[4] = off_1805B3088;
          v28 = off_1805B2F30;
          goto LABEL_48;
        }
LABEL_54:
        v27 = 0LL;
        goto LABEL_49;
      }
      v34 = *a1 - 0x404C69260633B720LL;
      if ( *a1 == 0x404C69260633B720LL )
        v34 = a1[1] - 0x4317501A3B92B3B6LL;
      if ( !v34 )
      {
        v35 = (_QWORD *)sub_1801119B0(200LL, &unk_1806D9678);
        v27 = v35;
        if ( v35 )
        {
          memset(v35, 0, 0xC8uLL);
          *v27 = off_1805B30B8;
          v27[1] = off_1805B2F60;
          v27[4] = off_1805B2FA8;
          v28 = off_1805B2F30;
          goto LABEL_48;
        }
        goto LABEL_54;
      }
      v36 = *a1 - 0x464A1F3B3C81E7FALL;
      if ( *a1 == 0x464A1F3B3C81E7FALL )
        v36 = a1[1] + 0x5D4D41DAB5EEAF5DLL;
      if ( !v36 )
      {
        v37 = (_QWORD *)sub_1801119B0(200LL, &unk_1806D9678);
        v27 = v37;
        if ( v37 )
        {
          memset(v37, 0, 0xC8uLL);
          *v27 = off_1805B2FD8;
          v27[1] = off_1805B2EB8;
          v27[4] = off_1805B2F00;
          v28 = off_1805B2F30;
          goto LABEL_48;
        }
        goto LABEL_54;
      }
      v38 = *a1 - 0x48B8159C039A5DEALL;
      if ( *a1 == 0x48B8159C039A5DEALL )
        v38 = a1[1] + 0x1D0287C5BEA92C63LL;
      if ( v38 )
      {
        v40 = *a1 - 0x4183C96DE337427CLL;
        if ( *a1 == 0x4183C96DE337427CLL )
          v40 = a1[1] + 0x4A08E2984748FF64LL;
        if ( v40 )
        {
          v42 = *a1 - 0x4303FE14CDB9B0ECLL;
          if ( *a1 == 0x4303FE14CDB9B0ECLL )
            v42 = a1[1] - 0x6F0D4AC0FDDEA484LL;
          if ( v42 )
          {
            v44 = *a1 - 0x4691DD0BF7DCD9CFLL;
            if ( *a1 == 0x4691DD0BF7DCD9CFLL )
              v44 = a1[1] - 0x1E76A417F067B3A7LL;
            if ( v44 )
            {
              v46 = *a1 - 0x472834DEA4917C8ELL;
              if ( *a1 == 0x472834DEA4917C8ELL )
                v46 = a1[1] - 0x2520EF34EBC2E5A6LL;
              if ( v46 )
              {
                v47 = *a1 - 0x4EDA4E5662896085LL;
                if ( *a1 == 0x4EDA4E5662896085LL )
                  v47 = a1[1] + 0x80950BA5D1BD87FLL;
                if ( v47 )
                  return (unsigned int)-2147221231;
                v48 = sub_1801119B0(216LL, &unk_1806D9678);
                v18 = v48;
                if ( v48 )
                {
                  *(_DWORD *)(v48 + 16) = 1;
                  *(_QWORD *)(v48 + 24) = 0LL;
                  *(_QWORD *)(v48 + 48) = 0LL;
                  *(_QWORD *)(v48 + 56) = 0xFFFFFFFF80000000uLL;
                  *(_DWORD *)(v48 + 192) = 0;
                  *(_QWORD *)v48 = &off_1805B3290;
                  *(_QWORD *)(v48 + 8) = off_1805B32F8;
                  *(_QWORD *)(v48 + 32) = off_1805B3340;
                  *(_QWORD *)(v48 + 40) = off_1805B3370;
                  *(_QWORD *)(v48 + 200) = off_1805B3268;
                  *(_QWORD *)(v48 + 208) = 0LL;
                  goto LABEL_23;
                }
              }
              else
              {
                v16 = sub_1801119B0(760LL, &unk_1806D9678);
                if ( v16 )
                {
                  v17 = 11LL;
                  goto LABEL_22;
                }
              }
              goto LABEL_55;
            }
            v45 = sub_1801119B0(200LL, &unk_1806D9678);
            v18 = v45;
            if ( !v45 )
              goto LABEL_55;
            *(_DWORD *)(v45 + 16) = 1;
            *(_QWORD *)(v45 + 24) = 0LL;
            *(_QWORD *)(v45 + 48) = 0LL;
            *(_QWORD *)(v45 + 56) = 0xFFFFFFFF80000000uLL;
            *(_DWORD *)(v45 + 192) = 0;
            *(_QWORD *)v45 = off_1805B34E0;
            *(_QWORD *)(v45 + 8) = off_1805B3188;
            *(_QWORD *)(v45 + 32) = off_1805B3480;
          }
          else
          {
            v43 = sub_1801119B0(200LL, &unk_1806D9678);
            v18 = v43;
            if ( !v43 )
              goto LABEL_55;
            *(_DWORD *)(v43 + 16) = 1;
            *(_QWORD *)(v43 + 24) = 0LL;
            *(_QWORD *)(v43 + 48) = 0LL;
            *(_QWORD *)(v43 + 56) = 0xFFFFFFFF80000000uLL;
            *(_DWORD *)(v43 + 192) = 0;
            *(_QWORD *)v43 = off_1805B3578;
            *(_QWORD *)(v43 + 8) = off_1805B3188;
            *(_QWORD *)(v43 + 32) = off_1805B34B0;
          }
          *(_QWORD *)(v18 + 40) = off_1805B2F30;
          goto LABEL_23;
        }
        v41 = sub_1801119B0(760LL, &unk_1806D9678);
        v9 = (_QWORD *)v41;
        if ( v41 )
        {
          sub_180061C58(v41, 0LL);
          *v9 = off_1805B33A0;
          v9[1] = off_1805B3408;
          v9[4] = off_1805B3450;
          goto LABEL_83;
        }
      }
      else
      {
        v39 = sub_1801119B0(760LL, &unk_1806D9678);
        v9 = (_QWORD *)v39;
        if ( v39 )
        {
          sub_180061C58(v39, 0LL);
          *v9 = off_1805B35E0;
          v9[1] = off_1805B3408;
          v9[4] = off_1805B3548;
LABEL_83:
          v9[5] = off_1805B2F30;
          goto LABEL_13;
        }
      }
LABEL_58:
      v9 = 0LL;
LABEL_13:
      v10 = (__int64)(v9 + 1);
      v11 = v9 != 0LL;
      goto LABEL_14;
    }
    v26 = (_QWORD *)sub_1801119B0(200LL, &unk_1806D9678);
    v27 = v26;
    if ( !v26 )
      goto LABEL_54;
    memset(v26, 0, 0xC8uLL);
    *v27 = off_18059CCC0;
    v27[1] = off_18058F108;
    v27[4] = off_18059CC90;
    v28 = off_18058F0A8;
  }
  else
  {
    v30 = (_QWORD *)sub_1801119B0(200LL, &unk_1806D9678);
    v27 = v30;
    if ( !v30 )
      goto LABEL_54;
    memset(v30, 0, 0xC8uLL);
    *v27 = off_1805B3200;
    v27[1] = off_1805B3188;
    v27[4] = off_1805B31D0;
    v28 = off_1805B2F30;
  }
LABEL_48:
  v27[7] = 0xFFFFFFFF80000000uLL;
  *((_DWORD *)v27 + 4) = 1;
  v27[5] = v28;
LABEL_49:
  v10 = (__int64)(v27 + 1);
  v11 = v27 != 0LL;
LABEL_14:
  v12 = -2147221231;
  v13 = v10 & -(__int64)v11;
  if ( v13 )
  {
    v12 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v12;
}
