/*
 * XREFs of std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058768
 * Callers:
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058570 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 * Callees:
 *     std::_Median_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005820C (std--_Median_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x180059148 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800CC2E0 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r12
  _QWORD *v4; // r13
  _BYTE *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  _BYTE *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // r14
  _QWORD *v21; // r15
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rcx
  bool v31; // zf
  _QWORD *v32; // r13
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  _QWORD *v43; // rbx
  _QWORD *v44; // r13
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  _QWORD *result; // rax
  _BYTE v55[32]; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v56[32]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD *v57; // [rsp+80h] [rbp-31h]
  _QWORD *v58; // [rsp+88h] [rbp-29h]
  __int64 v59; // [rsp+90h] [rbp-21h]
  _BYTE v60[32]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v61[80]; // [rsp+B8h] [rbp+7h] BYREF

  v59 = -2LL;
  v3 = a3;
  v57 = a3;
  v4 = a2;
  v58 = a1;
  v5 = &a2[32 * ((((char *)a3 - a2) >> 5) / 2)];
  std::_Median_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    a2,
    v5,
    (char *)a3 - 32);
  v6 = v5 + 32;
  if ( v4 < (_QWORD *)v5 )
  {
    do
    {
      v7 = std::wstring::wstring(v60, v5);
      v8 = v5 - 32;
      v9 = std::wstring::wstring(v61, v5 - 32);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v10, v9, v7) )
        break;
      v11 = std::wstring::wstring(v55, v5 - 32);
      v12 = std::wstring::wstring(v56, v5);
      if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, v11) )
        break;
      v5 -= 32;
    }
    while ( v4 < (_QWORD *)v8 );
  }
  while ( v6 < v3 )
  {
    v14 = std::wstring::wstring(v56, v5);
    v15 = std::wstring::wstring(v55, v6);
    if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v16, v15, v14) )
      break;
    v17 = std::wstring::wstring(v61, v6);
    v18 = std::wstring::wstring(v60, v5);
    if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, v18, v17) )
      break;
    v6 += 4;
  }
  v20 = v6;
  v21 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v20 < v3 )
      {
        v22 = std::wstring::wstring(v56, v20);
        v23 = std::wstring::wstring(v55, v5);
        if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v24, v23, v22) )
          goto LABEL_15;
        v25 = std::wstring::wstring(v56, v5);
        v26 = std::wstring::wstring(v55, v20);
        if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v27, v26, v25) )
          break;
        v28 = v6;
        v6 += 4;
        if ( v28 != v20 )
        {
          std::wstring::_Swap_bx(v28, v20);
          v29 = v28[2];
          v28[2] = v20[2];
          v20[2] = v29;
          v30 = v28[3];
          v28[3] = v20[3];
          v20[3] = v30;
        }
LABEL_15:
        v20 += 4;
      }
      v31 = v21 == v4;
      if ( v21 > v4 )
      {
        v32 = v21 - 4;
        do
        {
          v33 = std::wstring::wstring(v56, v5);
          v34 = std::wstring::wstring(v55, v32);
          if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v35, v34, v33) )
          {
            v36 = std::wstring::wstring(v56, v32);
            v37 = std::wstring::wstring(v55, v5);
            if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v38, v37, v36) )
              break;
            v5 -= 32;
            if ( v5 != (_BYTE *)v32 )
            {
              std::wstring::_Swap_bx(v5, v32);
              v39 = *((_QWORD *)v5 + 2);
              *((_QWORD *)v5 + 2) = v32[2];
              v32[2] = v39;
              v40 = *((_QWORD *)v5 + 3);
              *((_QWORD *)v5 + 3) = v32[3];
              v32[3] = v40;
            }
          }
          v21 -= 4;
          v32 -= 4;
        }
        while ( a2 < (_BYTE *)v21 );
        v3 = v57;
        v4 = a2;
        v31 = v21 == (_QWORD *)a2;
      }
      if ( v31 )
        break;
      v21 -= 4;
      if ( v20 != v3 )
      {
        if ( v20 != v21 )
        {
          std::wstring::_Swap_bx(v20, v21);
          v51 = v20[2];
          v20[2] = v21[2];
          v21[2] = v51;
          v52 = v20[3];
          v20[3] = v21[3];
          v21[3] = v52;
        }
        goto LABEL_15;
      }
      v5 -= 32;
      if ( v21 != (_QWORD *)v5 )
      {
        std::wstring::_Swap_bx(v21, v5);
        v47 = v21[2];
        v21[2] = *((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = v47;
        v48 = v21[3];
        v21[3] = *((_QWORD *)v5 + 3);
        *((_QWORD *)v5 + 3) = v48;
      }
      v6 -= 4;
      if ( v5 != (_BYTE *)v6 )
      {
        std::wstring::_Swap_bx(v5, v6);
        v49 = *((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = v6[2];
        v6[2] = v49;
        v50 = *((_QWORD *)v5 + 3);
        *((_QWORD *)v5 + 3) = v6[3];
        v6[3] = v50;
      }
    }
    if ( v20 == v3 )
      break;
    if ( v6 != v20 && v5 != (_BYTE *)v6 )
    {
      std::wstring::_Swap_bx(v5, v6);
      v41 = *((_QWORD *)v5 + 2);
      *((_QWORD *)v5 + 2) = v6[2];
      v6[2] = v41;
      v42 = *((_QWORD *)v5 + 3);
      *((_QWORD *)v5 + 3) = v6[3];
      v6[3] = v42;
    }
    v6 += 4;
    v43 = v20;
    v44 = v5;
    v5 += 32;
    v20 += 4;
    if ( v44 != v43 )
    {
      std::wstring::_Swap_bx(v44, v43);
      v45 = v44[2];
      v44[2] = v43[2];
      v43[2] = v45;
      v46 = v44[3];
      v44[3] = v43[3];
      v43[3] = v46;
    }
    v4 = a2;
  }
  result = v58;
  *v58 = v5;
  result[1] = v6;
  return result;
}
