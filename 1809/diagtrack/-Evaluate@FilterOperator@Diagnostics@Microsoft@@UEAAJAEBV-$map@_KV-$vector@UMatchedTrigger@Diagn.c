/*
 * XREFs of ?Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017A590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Equal@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NAEBV12@@Z @ 0x180094170 (-_Equal@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NAEBV12@@Z.c)
 *     ??$?4AEB_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x180170C2C (--$-4AEB_K$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18017370C (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 *     ??$?4N$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@$$QEAN@Z @ 0x180173C98 (--$-4N$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std@.c)
 *     ??$?4_J$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@$$QEA_J@Z @ 0x180173D48 (--$-4_J$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1801796F4 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ?_from_integral@ScriptVariantType@@SA?AV1@E@Z @ 0x1801825E8 (-_from_integral@ScriptVariantType@@SA-AV1@E@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::FilterOperator::Evaluate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rsi
  int v17; // eax
  int v18; // eax
  bool v19; // zf
  __int64 v20; // rax
  double v21; // xmm0_8
  __int64 v22; // rax
  char v23; // r8
  char v24; // cl
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  bool v44; // zf
  unsigned __int16 *v45; // r8
  __int64 *v46; // rcx
  bool v47; // cf
  bool v48; // cf
  bool v49; // zf
  void **pExceptionObject; // [rsp+38h] [rbp-81h] BYREF
  __int64 v52; // [rsp+40h] [rbp-79h]
  __int64 v53; // [rsp+48h] [rbp-71h]
  void **v54; // [rsp+50h] [rbp-69h] BYREF
  __int64 v55; // [rsp+58h] [rbp-61h]
  __int64 v56; // [rsp+60h] [rbp-59h]
  __int64 v57[2]; // [rsp+68h] [rbp-51h] BYREF
  __m128i si128; // [rsp+78h] [rbp-41h]
  char v59; // [rsp+88h] [rbp-31h]
  double v60[2]; // [rsp+90h] [rbp-29h] BYREF
  __m128i v61; // [rsp+A0h] [rbp-19h]
  char v62; // [rsp+B0h] [rbp-9h]
  std::_Ref_count_base *v63[2]; // [rsp+B8h] [rbp-1h] BYREF
  std::_Ref_count_base *v64[2]; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v65; // [rsp+D8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+57h]
  __int64 v67; // [rsp+118h] [rbp+5Fh] BYREF

  v65 = -2LL;
  *(_OWORD *)v63 = 0LL;
  *(_OWORD *)v64 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v57[0]) = 0;
  v59 = 0;
  v61 = si128;
  LOWORD(v60[0]) = 0;
  v62 = 0;
  v9 = *(_QWORD **)(a1 + 16);
  v10 = (__int64)(*(_QWORD *)(a1 + 24) - (_QWORD)v9) >> 4;
  v11 = 1LL;
  if ( v10 != 2 )
  {
    if ( v10 != 1 )
    {
      v13 = -2017128366;
      v15 = 407LL;
      goto LABEL_267;
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v63, v9);
    v18 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v63[0]
                                                                                                  + 32LL))(
            v63[0],
            a2,
            a3,
            a4,
            v57);
    v13 = v18;
    if ( v18 < 0 )
    {
      v14 = (unsigned int)v18;
      v15 = 403LL;
      goto LABEL_268;
    }
    v16 = 0LL;
LABEL_10:
    if ( !v16 )
    {
      if ( *(_DWORD *)(a1 + 40) != 2 )
      {
        if ( *(_DWORD *)(a1 + 40) == 8 )
        {
          if ( v59 != 2 )
          {
            v13 = -2017128365;
            v15 = 457LL;
            goto LABEL_267;
          }
          v20 = ~v57[0];
        }
        else
        {
          if ( *(_DWORD *)(a1 + 40) != 14 )
          {
LABEL_38:
            v13 = 0;
            goto LABEL_269;
          }
          if ( v59 != 1LL && v59 != 2LL )
          {
            if ( v59 != 3LL )
            {
              v13 = -2017128365;
              v15 = 446LL;
LABEL_267:
              v14 = v13;
              goto LABEL_268;
            }
            v19 = *(double *)v57 == 0.0;
LABEL_19:
            if ( v19 )
            {
LABEL_21:
              v67 = v11;
LABEL_27:
              std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0>(
                a5,
                &v67);
              goto LABEL_38;
            }
LABEL_20:
            v11 = 0LL;
            goto LABEL_21;
          }
          v20 = v57[0] == 0;
        }
LABEL_26:
        v67 = v20;
        goto LABEL_27;
      }
      if ( v59 != 1LL )
      {
        if ( v59 == 2LL )
        {
          v20 = -v57[0];
          goto LABEL_26;
        }
        if ( v59 != 3LL )
        {
          v13 = -2017128365;
          v15 = 429LL;
          goto LABEL_267;
        }
        v21 = 0.0 - *(double *)v57;
LABEL_33:
        v67 = *(_QWORD *)&v21;
        std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<double,0>(a5, &v67);
        goto LABEL_38;
      }
      v22 = -v57[0];
      goto LABEL_36;
    }
    v23 = v59;
    v24 = v62;
    if ( v59 != (__int64)v62 )
    {
      LOBYTE(v25) = *(_BYTE *)ScriptVariantType::_from_integral(&v67, v59);
      v26 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType((__int64)v60, v25);
      v13 = v26;
      if ( v26 < 0 )
      {
        v14 = (unsigned int)v26;
        v15 = 469LL;
        goto LABEL_268;
      }
      v23 = v59;
      v24 = v62;
    }
    v27 = *(_DWORD *)(a1 + 40);
    if ( v27 <= 0xB )
    {
      if ( v27 == 11 )
      {
        if ( v23 != 2 )
        {
          v13 = -2017128365;
          v15 = 608LL;
          goto LABEL_267;
        }
        if ( v24 != 2 )
        {
          v52 = 0LL;
          v53 = 0LL;
          pExceptionObject = &std::bad_variant_access::`vftable';
          throw (std::bad_variant_access *)&pExceptionObject;
        }
        v20 = (unsigned __int64)v57[0] >> SLOBYTE(v60[0]);
        goto LABEL_26;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              v32 = v31 - 1;
              if ( v32 )
              {
                v33 = v32 - 1;
                if ( v33 )
                {
                  v34 = v33 - 1;
                  if ( v34 )
                  {
                    v35 = v34 - 2;
                    if ( v35 )
                    {
                      if ( v35 != 1 )
                        goto LABEL_38;
                      if ( v23 != 2 )
                      {
                        v13 = -2017128365;
                        v15 = 597LL;
                        goto LABEL_267;
                      }
                      if ( v24 != 2 )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      v20 = v57[0] << SLOBYTE(v60[0]);
                    }
                    else
                    {
                      if ( v23 != 2 )
                      {
                        v13 = -2017128365;
                        v15 = 586LL;
                        goto LABEL_267;
                      }
                      if ( v24 != 2 )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      v20 = v57[0] ^ *(_QWORD *)&v60[0];
                    }
                  }
                  else
                  {
                    if ( v23 != 2 )
                    {
                      v13 = -2017128365;
                      v15 = 575LL;
                      goto LABEL_267;
                    }
                    if ( v24 != 2 )
                    {
                      v52 = 0LL;
                      v53 = 0LL;
                      pExceptionObject = &std::bad_variant_access::`vftable';
                      throw (std::bad_variant_access *)&pExceptionObject;
                    }
                    v20 = v57[0] & *(_QWORD *)&v60[0];
                  }
                }
                else
                {
                  if ( v23 != 2 )
                  {
                    v13 = -2017128365;
                    v15 = 564LL;
                    goto LABEL_267;
                  }
                  if ( v24 != 2 )
                  {
                    v52 = 0LL;
                    v53 = 0LL;
                    pExceptionObject = &std::bad_variant_access::`vftable';
                    throw (std::bad_variant_access *)&pExceptionObject;
                  }
                  v20 = v57[0] | *(_QWORD *)&v60[0];
                }
                goto LABEL_26;
              }
              if ( v23 != 1LL )
              {
                if ( v23 != 2LL )
                {
                  v13 = -2017128365;
                  v15 = 553LL;
                  goto LABEL_267;
                }
                if ( v24 != 2 )
                {
                  v52 = 0LL;
                  v53 = 0LL;
                  pExceptionObject = &std::bad_variant_access::`vftable';
                  throw (std::bad_variant_access *)&pExceptionObject;
                }
                v67 = v57[0] % *(_QWORD *)&v60[0];
                goto LABEL_27;
              }
              if ( v24 != 1LL )
              {
                v52 = 0LL;
                v53 = 0LL;
                pExceptionObject = &std::bad_variant_access::`vftable';
                throw (std::bad_variant_access *)&pExceptionObject;
              }
              v67 = v57[0] % *(_QWORD *)&v60[0];
LABEL_37:
              std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<__int64,0>(a5, &v67);
              goto LABEL_38;
            }
            if ( v23 != 1LL )
            {
              if ( v23 == 2LL )
              {
                if ( v24 != 2 )
                {
                  v52 = 0LL;
                  v53 = 0LL;
                  pExceptionObject = &std::bad_variant_access::`vftable';
                  throw (std::bad_variant_access *)&pExceptionObject;
                }
                v20 = v57[0] / *(_QWORD *)&v60[0];
                goto LABEL_26;
              }
              if ( v23 != 3LL )
              {
                v13 = -2017128365;
                v15 = 522LL;
                goto LABEL_267;
              }
              if ( v24 != 3 )
              {
                v52 = 0LL;
                v53 = 0LL;
                pExceptionObject = &std::bad_variant_access::`vftable';
                throw (std::bad_variant_access *)&pExceptionObject;
              }
              v21 = *(double *)v57 / v60[0];
              goto LABEL_33;
            }
            if ( v24 != 1LL )
            {
              v52 = 0LL;
              v53 = 0LL;
              pExceptionObject = &std::bad_variant_access::`vftable';
              throw (std::bad_variant_access *)&pExceptionObject;
            }
            v22 = v57[0] / *(_QWORD *)&v60[0];
          }
          else
          {
            if ( v23 != 1LL )
            {
              if ( v23 == 2LL )
              {
                if ( v24 != 2 )
                {
                  v52 = 0LL;
                  v53 = 0LL;
                  pExceptionObject = &std::bad_variant_access::`vftable';
                  throw (std::bad_variant_access *)&pExceptionObject;
                }
                v20 = v57[0] * *(_QWORD *)&v60[0];
                goto LABEL_26;
              }
              if ( v23 != 3LL )
              {
                v13 = -2017128365;
                v15 = 539LL;
                goto LABEL_267;
              }
              if ( v24 != 3 )
              {
                v52 = 0LL;
                v53 = 0LL;
                pExceptionObject = &std::bad_variant_access::`vftable';
                throw (std::bad_variant_access *)&pExceptionObject;
              }
              v21 = v60[0] * *(double *)v57;
              goto LABEL_33;
            }
            if ( v24 != 1LL )
            {
              v52 = 0LL;
              v53 = 0LL;
              pExceptionObject = &std::bad_variant_access::`vftable';
              throw (std::bad_variant_access *)&pExceptionObject;
            }
            v22 = v57[0] * *(_QWORD *)&v60[0];
          }
        }
        else
        {
          if ( v23 != 1LL )
          {
            if ( v23 == 2LL )
            {
              if ( v24 != 2 )
              {
                v52 = 0LL;
                v53 = 0LL;
                pExceptionObject = &std::bad_variant_access::`vftable';
                throw (std::bad_variant_access *)&pExceptionObject;
              }
              v20 = v57[0] - *(_QWORD *)&v60[0];
              goto LABEL_26;
            }
            if ( v23 != 3LL )
            {
              v13 = -2017128365;
              v15 = 505LL;
              goto LABEL_267;
            }
            if ( v24 != 3 )
            {
              v52 = 0LL;
              v53 = 0LL;
              pExceptionObject = &std::bad_variant_access::`vftable';
              throw (std::bad_variant_access *)&pExceptionObject;
            }
            v21 = *(double *)v57 - v60[0];
            goto LABEL_33;
          }
          if ( v24 != 1LL )
          {
            v52 = 0LL;
            v53 = 0LL;
            pExceptionObject = &std::bad_variant_access::`vftable';
            throw (std::bad_variant_access *)&pExceptionObject;
          }
          v22 = v57[0] - *(_QWORD *)&v60[0];
        }
LABEL_36:
        v67 = v22;
        goto LABEL_37;
      }
      if ( v23 == 1LL )
      {
        if ( v24 != 1LL )
        {
          v52 = 0LL;
          v53 = 0LL;
          pExceptionObject = &std::bad_variant_access::`vftable';
          throw (std::bad_variant_access *)&pExceptionObject;
        }
        v67 = *(_QWORD *)&v60[0] + v57[0];
        goto LABEL_37;
      }
      if ( v23 != 2LL )
      {
        if ( v23 != 3LL )
        {
          v13 = -2017128365;
          v15 = 488LL;
          goto LABEL_267;
        }
        if ( v24 != 3 )
        {
          v52 = 0LL;
          v53 = 0LL;
          pExceptionObject = &std::bad_variant_access::`vftable';
          throw (std::bad_variant_access *)&pExceptionObject;
        }
        v21 = v60[0] + *(double *)v57;
        goto LABEL_33;
      }
      if ( v24 != 2 )
      {
        v52 = 0LL;
        v53 = 0LL;
        pExceptionObject = &std::bad_variant_access::`vftable';
        throw (std::bad_variant_access *)&pExceptionObject;
      }
      v36 = *(_QWORD *)&v60[0] + v57[0];
LABEL_132:
      v67 = v36;
      goto LABEL_27;
    }
    v37 = v27 - 12;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 - 2;
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            v41 = v40 - 1;
            if ( v41 )
            {
              v42 = v41 - 1;
              if ( v42 )
              {
                v43 = v42 - 1;
                if ( v43 )
                {
                  if ( v43 != 1 )
                    goto LABEL_38;
                  if ( (unsigned __int64)v23 > 3 )
                    goto LABEL_171;
                  switch ( v23 )
                  {
                    case 0:
                      if ( v24 )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      v67 = (unsigned __int8)std::wstring::_Equal(v57, (__int64)v60) ^ 1LL;
                      goto LABEL_27;
                    case 1:
                      if ( v23 != 1LL )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      if ( v24 != 1LL )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      break;
                    case 2:
                      if ( v23 != 2LL )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      if ( v24 != 2 )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      break;
                    case 3:
                      if ( v23 != 3LL )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      if ( v24 != 3 )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      v44 = *(double *)v57 == v60[0];
LABEL_264:
                      if ( !v44 )
                        goto LABEL_21;
                      goto LABEL_20;
                    default:
LABEL_171:
                      v13 = -2017128365;
                      v15 = 738LL;
                      goto LABEL_267;
                  }
                  v36 = v57[0] != *(_QWORD *)&v60[0];
                  goto LABEL_132;
                }
                if ( (unsigned __int64)v23 <= 3 )
                {
                  switch ( v23 )
                  {
                    case 0:
                      if ( v24 )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      v45 = (unsigned __int16 *)v60;
                      if ( v61.m128i_i64[1] >= 8uLL )
                        v45 = *(unsigned __int16 **)&v60[0];
                      v46 = v57;
                      if ( si128.m128i_i64[1] >= 8uLL )
                        v46 = (__int64 *)v57[0];
                      v36 = (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                                               (__int64)v46,
                                               si128.m128i_i64[0],
                                               v45,
                                               v61.m128i_i64[0]);
                      goto LABEL_132;
                    case 1:
                      if ( v23 != 1LL )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      if ( v24 != 1LL )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      break;
                    case 2:
                      if ( v23 != 2LL )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      if ( v24 != 2 )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      break;
                    case 3:
                      if ( v23 != 3LL )
                      {
                        v55 = 0LL;
                        v56 = 0LL;
                        v54 = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&v54;
                      }
                      if ( v24 != 3 )
                      {
                        v52 = 0LL;
                        v53 = 0LL;
                        pExceptionObject = &std::bad_variant_access::`vftable';
                        throw (std::bad_variant_access *)&pExceptionObject;
                      }
                      v19 = *(double *)v57 == v60[0];
                      goto LABEL_19;
                    default:
                      goto LABEL_198;
                  }
                  v36 = v57[0] == *(_QWORD *)&v60[0];
                  goto LABEL_132;
                }
LABEL_198:
                v13 = -2017128365;
                v15 = 718LL;
                goto LABEL_267;
              }
              if ( v23 == 1LL )
              {
                if ( v24 != 1LL )
                {
                  v55 = 0LL;
                  v56 = 0LL;
                  v54 = &std::bad_variant_access::`vftable';
                  throw (std::bad_variant_access *)&v54;
                }
                v36 = v57[0] <= *(_QWORD *)&v60[0];
                goto LABEL_132;
              }
              if ( v23 == 2LL )
              {
                if ( v24 != 2 )
                {
                  v55 = 0LL;
                  v56 = 0LL;
                  v54 = &std::bad_variant_access::`vftable';
                  throw (std::bad_variant_access *)&v54;
                }
                v36 = v57[0] <= *(_QWORD *)&v60[0];
                goto LABEL_132;
              }
              if ( v23 != 3LL )
              {
                v13 = -2017128365;
                v15 = 698LL;
                goto LABEL_267;
              }
              if ( v24 != 3 )
              {
                v55 = 0LL;
                v56 = 0LL;
                v54 = &std::bad_variant_access::`vftable';
                throw (std::bad_variant_access *)&v54;
              }
              v47 = v60[0] < *(double *)v57;
            }
            else
            {
              if ( v23 == 1LL )
              {
                if ( v24 != 1LL )
                {
                  v55 = 0LL;
                  v56 = 0LL;
                  v54 = &std::bad_variant_access::`vftable';
                  throw (std::bad_variant_access *)&v54;
                }
                v36 = v57[0] >= *(_QWORD *)&v60[0];
                goto LABEL_132;
              }
              if ( v23 == 2LL )
              {
                if ( v24 != 2 )
                {
                  v55 = 0LL;
                  v56 = 0LL;
                  v54 = &std::bad_variant_access::`vftable';
                  throw (std::bad_variant_access *)&v54;
                }
                v36 = v57[0] >= *(_QWORD *)&v60[0];
                goto LABEL_132;
              }
              if ( v23 != 3LL )
              {
                v13 = -2017128365;
                v15 = 681LL;
                goto LABEL_267;
              }
              if ( v24 != 3 )
              {
                v55 = 0LL;
                v56 = 0LL;
                v54 = &std::bad_variant_access::`vftable';
                throw (std::bad_variant_access *)&v54;
              }
              v47 = *(double *)v57 < v60[0];
            }
            v20 = !v47;
            goto LABEL_26;
          }
          if ( v23 == 1LL )
          {
            if ( v24 != 1LL )
            {
              v55 = 0LL;
              v56 = 0LL;
              v54 = &std::bad_variant_access::`vftable';
              throw (std::bad_variant_access *)&v54;
            }
            v36 = v57[0] > *(_QWORD *)&v60[0];
            goto LABEL_132;
          }
          if ( v23 == 2LL )
          {
            if ( v24 != 2 )
            {
              v55 = 0LL;
              v56 = 0LL;
              v54 = &std::bad_variant_access::`vftable';
              throw (std::bad_variant_access *)&v54;
            }
            v36 = v57[0] > *(_QWORD *)&v60[0];
            goto LABEL_132;
          }
          if ( v23 != 3LL )
          {
            v13 = -2017128365;
            v15 = 664LL;
            goto LABEL_267;
          }
          if ( v24 != 3 )
          {
            v55 = 0LL;
            v56 = 0LL;
            v54 = &std::bad_variant_access::`vftable';
            throw (std::bad_variant_access *)&v54;
          }
          v48 = *(double *)v57 < v60[0];
          v49 = *(double *)v57 == v60[0];
        }
        else
        {
          if ( v23 == 1LL )
          {
            if ( v24 != 1LL )
            {
              v55 = 0LL;
              v56 = 0LL;
              v54 = &std::bad_variant_access::`vftable';
              throw (std::bad_variant_access *)&v54;
            }
            v36 = v57[0] < *(_QWORD *)&v60[0];
            goto LABEL_132;
          }
          if ( v23 == 2LL )
          {
            if ( v24 != 2 )
            {
              v55 = 0LL;
              v56 = 0LL;
              v54 = &std::bad_variant_access::`vftable';
              throw (std::bad_variant_access *)&v54;
            }
            v36 = v57[0] < *(_QWORD *)&v60[0];
            goto LABEL_132;
          }
          if ( v23 != 3LL )
          {
            v13 = -2017128365;
            v15 = 647LL;
            goto LABEL_267;
          }
          if ( v24 != 3 )
          {
            v55 = 0LL;
            v56 = 0LL;
            v54 = &std::bad_variant_access::`vftable';
            throw (std::bad_variant_access *)&v54;
          }
          v48 = v60[0] < *(double *)v57;
          v49 = v60[0] == *(double *)v57;
        }
        v20 = !v48 && !v49;
        goto LABEL_26;
      }
      if ( v23 != 2 )
      {
        v13 = -2017128365;
        v15 = 630LL;
        goto LABEL_267;
      }
      if ( !v57[0] )
        goto LABEL_20;
      if ( v24 != 2 )
      {
        v55 = 0LL;
        v56 = 0LL;
        v54 = &std::bad_variant_access::`vftable';
        throw (std::bad_variant_access *)&v54;
      }
    }
    else
    {
      if ( v23 != 2 )
      {
        v13 = -2017128365;
        v15 = 619LL;
        goto LABEL_267;
      }
      if ( v57[0] )
        goto LABEL_21;
      if ( v24 != 2 )
      {
        v55 = 0LL;
        v56 = 0LL;
        v54 = &std::bad_variant_access::`vftable';
        throw (std::bad_variant_access *)&v54;
      }
    }
    v44 = *(_QWORD *)&v60[0] == 0LL;
    goto LABEL_264;
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v63, v9);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v64, (_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
  v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v63[0]
                                                                                                + 32LL))(
          v63[0],
          a2,
          a3,
          a4,
          v57);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v16 = v64[0];
    v17 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64, __int64, __int64, double *))(*(_QWORD *)v64[0]
                                                                                                 + 32LL))(
            v64[0],
            a2,
            a3,
            a4,
            v60);
    v13 = v17;
    if ( v17 < 0 )
    {
      v14 = (unsigned int)v17;
      v15 = 397LL;
      goto LABEL_268;
    }
    goto LABEL_10;
  }
  v14 = (unsigned int)v12;
  v15 = 396LL;
LABEL_268:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
    (const char *)v14);
LABEL_269:
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((__int64)v60);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((__int64)v57);
  if ( v64[1] )
    std::_Ref_count_base::_Decref(v64[1]);
  if ( v63[1] )
    std::_Ref_count_base::_Decref(v63[1]);
  return v13;
}
