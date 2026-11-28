/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800472B0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180047110 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800471B8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800FBF28 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800479CC (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180047A90 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180047BB0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18004C0D4 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     memcmp_0 @ 0x18009EB71 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800FB078 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

bool __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  unsigned __int8 *v8; // rbx
  unsigned int v9; // r14d
  unsigned __int64 v10; // r12
  unsigned __int8 *v11; // r13
  unsigned __int8 *v12; // rdi
  unsigned __int16 v13; // ax
  unsigned __int8 *v14; // r15
  int v15; // ecx
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  unsigned __int16 v19; // r9
  unsigned int v20; // edi
  char v21; // r10
  int v22; // r13d
  unsigned __int16 v23; // r8
  unsigned __int64 v24; // rax
  unsigned __int8 *v25; // rdx
  __int64 v26; // r12
  unsigned __int16 v27; // r14
  unsigned __int8 *v28; // r12
  unsigned __int8 *v29; // rax
  unsigned __int64 v30; // r15
  unsigned __int8 *v31; // r13
  unsigned __int8 *v32; // rdi
  int v33; // ecx
  unsigned __int8 *v34; // rdi
  unsigned __int64 v35; // r14
  unsigned __int8 *v36; // rdx
  unsigned __int64 v37; // r14
  bool v38; // zf
  unsigned __int8 *v39; // r8
  bool result; // al
  char v41; // r15
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // r9
  unsigned __int16 v44; // r8
  char v45; // dl
  __int64 v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r9
  unsigned __int8 *v50; // r8
  unsigned __int8 *v51; // [rsp+20h] [rbp-A9h] BYREF
  unsigned __int16 v52; // [rsp+28h] [rbp-A1h] BYREF
  char v53; // [rsp+2Ah] [rbp-9Fh]
  unsigned int v54; // [rsp+2Ch] [rbp-9Dh] BYREF
  unsigned __int16 v55; // [rsp+30h] [rbp-99h] BYREF
  __int128 v56; // [rsp+38h] [rbp-91h]
  unsigned __int16 v57; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 v58; // [rsp+50h] [rbp-79h] BYREF
  char v59; // [rsp+52h] [rbp-77h]
  int v60; // [rsp+54h] [rbp-75h] BYREF
  unsigned __int16 v61; // [rsp+58h] [rbp-71h] BYREF
  __int128 v62; // [rsp+60h] [rbp-69h]
  unsigned __int8 *v63; // [rsp+70h] [rbp-59h] BYREF
  unsigned __int16 v64; // [rsp+78h] [rbp-51h] BYREF
  char v65; // [rsp+7Ah] [rbp-4Fh]
  int v66; // [rsp+7Ch] [rbp-4Dh] BYREF
  unsigned __int16 v67; // [rsp+80h] [rbp-49h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-41h]
  unsigned __int8 *v69; // [rsp+98h] [rbp-31h]
  unsigned __int8 *v70; // [rsp+A0h] [rbp-29h]
  unsigned __int16 v71; // [rsp+A8h] [rbp-21h] BYREF
  char v72; // [rsp+AAh] [rbp-1Fh]
  unsigned int v73; // [rsp+ACh] [rbp-1Dh]
  __int16 v74; // [rsp+B0h] [rbp-19h]
  unsigned __int64 v75; // [rsp+B8h] [rbp-11h]
  void *v76; // [rsp+C0h] [rbp-9h]
  unsigned __int16 Destination; // [rsp+120h] [rbp+57h] BYREF
  void *Buf1; // [rsp+128h] [rbp+5Fh]
  size_t Size; // [rsp+130h] [rbp+67h]
  void *v80; // [rsp+138h] [rbp+6Fh]

  v80 = a4;
  Size = a3;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v8 = (unsigned __int8 *)(v6 + 10);
  v52 = *((_WORD *)this + 1);
  v53 = *((_BYTE *)this + 4);
  v9 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0LL;
  while ( 1 )
  {
    v10 = *((_QWORD *)this + 4);
    v11 = v8;
    v51 = v8;
    if ( v53 == 1 )
    {
      v12 = v8 + 2;
      if ( (unsigned __int64)(v8 + 2) > v10 )
        goto LABEL_86;
      *(_QWORD *)&v56 = v8;
      memcpy_s(&Destination, 2uLL, v8, 2uLL);
      v9 = Destination;
      v54 = Destination;
    }
    else
    {
      v12 = v8;
      if ( v53 == 2 )
      {
        v12 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v10 )
          goto LABEL_86;
        *(_QWORD *)&v56 = v8;
        memcpy_s(&v54, 4uLL, v8, 4uLL);
        v9 = v54;
      }
    }
    v13 = v52;
    v55 = v52;
    if ( !v52 )
    {
      if ( (unsigned __int64)(v12 + 2) > v10 )
        goto LABEL_86;
      memcpy_s(&v55, 2uLL, v12, 2uLL);
      v13 = v55;
      v12 += 2;
      v9 = v54;
    }
    v14 = &v12[v13];
    if ( (unsigned __int64)v14 > v10 )
    {
LABEL_86:
      LOWORD(v37) = a5;
      v41 = 0;
      *((_QWORD *)this + 4) = v8;
LABEL_87:
      v42 = 0LL;
      v43 = 0LL;
      if ( !v41 )
      {
LABEL_88:
        v55 = Size;
        *((_QWORD *)&v56 + 1) = Buf1;
        v54 = 1;
        *(_QWORD *)&v56 = 0LL;
        v43 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v52);
      }
      v44 = *((_WORD *)this + 3);
      v45 = *((_BYTE *)this + 8);
      v71 = v44;
      v72 = v45;
      v73 = a6;
      v74 = v37;
      v75 = v42;
      v76 = v80;
      if ( v44 )
        v46 = v44;
      else
        v46 = (unsigned __int16)v37 + 2LL;
      if ( v45 == 1 )
      {
        v46 += 2LL;
      }
      else if ( v45 == 2 )
      {
        v46 += 4LL;
      }
      v47 = *((_QWORD *)this + 5);
      v48 = v46 + v43;
      v49 = *((_QWORD *)this + 4);
      if ( v49 < v47 )
        v42 = *((_QWORD *)this + 5) - v49;
      if ( v42 >= v48 )
      {
        memmove_s(&v8[v48], v47 - v48 - (_QWORD)v8, v8, v49 - (_QWORD)v8);
        v50 = (unsigned __int8 *)(v48 + *((_QWORD *)this + 4));
        *((_QWORD *)this + 4) = v50;
        if ( v41 )
        {
          if ( v53 )
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v52, v54 + 1);
        }
        else
        {
          wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v52, &v51, v50);
        }
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v71,
          &v51,
          *((unsigned __int8 **)this + 4));
        *((_BYTE *)this + 56) = 1;
        return 1;
      }
      return 0;
    }
    v8 = &v12[v13];
    *((_QWORD *)&v56 + 1) = v12;
    if ( Size == v13 )
      v15 = memcmp_0(Buf1, v12, Size);
    else
      v15 = Size - v13;
    if ( v15 < 0 )
    {
      LOWORD(v37) = a5;
      v8 = v11;
      v51 = v11;
      v41 = 0;
      goto LABEL_88;
    }
    v16 = *((_QWORD *)this + 2);
    if ( !v15 )
      break;
    v51 = v14;
    if ( v16 )
    {
      v17 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v16;
      if ( v9 > v17 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v52, v17);
        v16 = *((_QWORD *)this + 2);
        v9 = v54;
      }
      v8 = &v14[v16 * v9];
    }
    else
    {
      v64 = *((_WORD *)this + 3);
      v18 = 0;
      v65 = *((_BYTE *)this + 8);
      v66 = 0;
      v67 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v9 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v64,
                  &v51,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v18;
        }
        while ( v18 < v54 );
        v8 = v51;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v52, v18);
      v9 = v54;
    }
  }
  v19 = *((_WORD *)this + 3);
  v20 = 0;
  v21 = *((_BYTE *)this + 8);
  v58 = v19;
  v22 = -1;
  v59 = v21;
  v23 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0LL;
  if ( !v16 )
  {
    v38 = v9 == 0;
    v37 = a5;
    if ( !v38 )
    {
      while ( 1 )
      {
        v39 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v63 = v8;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v58, &v63, v39) )
          break;
        v22 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v58, v80, v37);
        if ( v22 > 0 )
        {
          v8 = v63;
          if ( ++v20 < v54 )
            continue;
        }
        goto LABEL_76;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v52, v20);
      goto LABEL_76;
    }
    goto LABEL_83;
  }
  v24 = (*((_QWORD *)this + 4) - (_QWORD)v14) / v16;
  if ( v9 > v24 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v52, v24);
    v19 = *((_WORD *)this + 3);
    v21 = *((_BYTE *)this + 8);
    v23 = v61;
    v16 = *((_QWORD *)this + 2);
    v9 = v54;
  }
  v25 = (unsigned __int8 *)v9;
  v26 = v9 * v16;
  *(_OWORD *)Buf2 = 0LL;
  v51 = v25;
  v27 = 0;
  v28 = &v14[v26];
  v64 = v19;
  v70 = v28;
  v65 = v21;
  v66 = 0;
  v67 = 0;
  if ( v25 )
  {
    v29 = v14;
    v63 = v14;
    while ( 1 )
    {
      v30 = *((_QWORD *)this + 4);
      v31 = (unsigned __int8 *)((unsigned __int64)v25 >> 1);
      v8 = &v29[*((_QWORD *)this + 2) * ((unsigned __int64)v25 >> 1)];
      v32 = v8;
      if ( v65 == 1 )
      {
        v32 = v8 + 2;
        if ( (unsigned __int64)(v8 + 2) > v30 )
          goto LABEL_43;
        Buf2[0] = &v29[*((_QWORD *)this + 2) * ((unsigned __int64)v25 >> 1)];
        memcpy_s(&Destination, 2uLL, v8, 2uLL);
        v66 = Destination;
      }
      else if ( v65 == 2 )
      {
        v32 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v30 )
          goto LABEL_43;
        Buf2[0] = &v29[*((_QWORD *)this + 2) * ((unsigned __int64)v25 >> 1)];
        memcpy_s(&v66, 4uLL, v8, 4uLL);
      }
      v27 = v64;
      v67 = v64;
      if ( v64 )
        goto LABEL_41;
      v69 = v32 + 2;
      if ( (unsigned __int64)(v32 + 2) <= v30 )
      {
        memcpy_s(&v67, 2uLL, v32, 2uLL);
        v32 = v69;
        v27 = v67;
LABEL_41:
        if ( (unsigned __int64)&v32[v27] <= v30 )
        {
          Buf2[1] = v32;
          v8 = &v32[v27];
        }
      }
LABEL_43:
      if ( a5 == v27 )
        v33 = memcmp_0(v80, Buf2[1], a5);
      else
        v33 = a5 - v27;
      if ( v33 <= 0 )
        v25 = v31;
      else
        v25 = &v51[-1LL - (_QWORD)v31];
      v51 = v25;
      if ( v33 <= 0 )
        v8 = v63;
      v63 = v8;
      v29 = v8;
      if ( !v25 )
      {
        v23 = v61;
        v28 = v70;
        break;
      }
    }
  }
  if ( v8 >= v28 )
  {
    LOWORD(v37) = a5;
LABEL_83:
    v51 = v8;
    if ( !v8 )
      return 1;
    v41 = 1;
    goto LABEL_87;
  }
  v34 = v8;
  v35 = *((_QWORD *)this + 4);
  if ( v59 == 1 )
  {
    v34 = v8 + 2;
    if ( (unsigned __int64)(v8 + 2) <= v35 )
    {
      *(_QWORD *)&v62 = v8;
      memcpy_s(&v57, 2uLL, v8, 2uLL);
      v60 = v57;
      goto LABEL_60;
    }
LABEL_68:
    v36 = (unsigned __int8 *)*((_QWORD *)&v62 + 1);
  }
  else
  {
    if ( v59 == 2 )
    {
      v34 = v8 + 4;
      if ( (unsigned __int64)(v8 + 4) > v35 )
        goto LABEL_68;
      *(_QWORD *)&v62 = v8;
      memcpy_s(&v60, 4uLL, v8, 4uLL);
    }
LABEL_60:
    v23 = v58;
    v61 = v58;
    if ( !v58 )
    {
      if ( (unsigned __int64)(v34 + 2) > v35 )
        goto LABEL_68;
      memcpy_s(&v61, 2uLL, v34, 2uLL);
      v23 = v61;
      v34 += 2;
    }
    v36 = (unsigned __int8 *)*((_QWORD *)&v62 + 1);
    if ( (unsigned __int64)&v34[v23] <= v35 )
      v36 = v34;
    *((_QWORD *)&v62 + 1) = v36;
  }
  LOWORD(v37) = a5;
  if ( a5 == v23 )
    v22 = memcmp_0(v80, v36, a5);
  else
    v22 = a5 - v23;
LABEL_76:
  if ( v22 )
    goto LABEL_83;
  if ( v59 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v58, v60 + a6);
LABEL_79:
    result = 1;
    *((_BYTE *)this + 56) = 1;
    return result;
  }
  if ( *((_BYTE *)this + 56) )
    goto LABEL_79;
  *((_BYTE *)this + 56) = 0;
  return 1;
}
