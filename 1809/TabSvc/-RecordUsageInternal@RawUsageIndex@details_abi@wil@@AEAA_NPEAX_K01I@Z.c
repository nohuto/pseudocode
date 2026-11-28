/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180001DA0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180001220 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180001C70 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180018498 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18000DE06 (memcmp_0.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x180015168 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180015258 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800182EC (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18001B358 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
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
  unsigned __int64 v8; // r13
  unsigned __int8 *v9; // rbx
  unsigned int v10; // r14d
  unsigned __int8 *v11; // r12
  unsigned __int64 v12; // r15
  unsigned __int8 *v13; // rdi
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // r15
  int v16; // ecx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rax
  unsigned int v19; // edi
  unsigned __int16 v20; // r9
  char v21; // r10
  unsigned __int8 *v22; // r15
  int v23; // edi
  unsigned __int16 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int8 *v26; // rdx
  __int64 v27; // r13
  unsigned __int16 v28; // r14
  unsigned __int8 *v29; // r13
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // rbx
  unsigned __int8 *v32; // rbx
  char *v33; // rdi
  size_t v34; // r12
  int v35; // ecx
  unsigned __int8 *v36; // rbx
  unsigned __int64 v37; // rdi
  unsigned __int8 *v38; // rdx
  unsigned int v39; // ebx
  unsigned __int64 v40; // r12
  unsigned __int8 *v41; // r8
  bool result; // al
  char v43; // al
  __int64 v44; // rcx
  unsigned __int16 v45; // r8
  char v46; // dl
  __int64 v47; // rax
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // r9
  bool v51; // zf
  unsigned __int64 v52; // r14
  unsigned __int8 *v53; // rdi
  unsigned __int8 **p_Source; // r8
  rsize_t v55; // r9
  unsigned __int64 v56; // rdi
  unsigned __int8 *v57; // r14
  unsigned int *v58; // r8
  rsize_t v59; // r9
  unsigned __int16 Destination; // [rsp+20h] [rbp-C9h] BYREF
  unsigned __int16 v61; // [rsp+28h] [rbp-C1h] BYREF
  char v62; // [rsp+2Ah] [rbp-BFh]
  unsigned int Source; // [rsp+2Ch] [rbp-BDh] BYREF
  unsigned __int16 v64; // [rsp+30h] [rbp-B9h] BYREF
  void *v65[2]; // [rsp+38h] [rbp-B1h]
  unsigned __int16 v66[2]; // [rsp+48h] [rbp-A1h] BYREF
  __int16 v67; // [rsp+4Ch] [rbp-9Dh] BYREF
  unsigned __int16 v68; // [rsp+50h] [rbp-99h] BYREF
  char v69; // [rsp+52h] [rbp-97h]
  int v70; // [rsp+54h] [rbp-95h] BYREF
  unsigned __int16 v71; // [rsp+58h] [rbp-91h] BYREF
  __int128 v72; // [rsp+60h] [rbp-89h]
  unsigned __int8 *v73; // [rsp+70h] [rbp-79h] BYREF
  unsigned __int16 v74; // [rsp+78h] [rbp-71h]
  char v75; // [rsp+7Ah] [rbp-6Fh]
  int v76; // [rsp+7Ch] [rbp-6Dh] BYREF
  unsigned __int16 v77; // [rsp+80h] [rbp-69h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-61h]
  unsigned __int16 v79; // [rsp+98h] [rbp-51h]
  char v80; // [rsp+9Ah] [rbp-4Fh]
  unsigned int v81; // [rsp+9Ch] [rbp-4Dh] BYREF
  unsigned __int16 v82; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-41h]
  void *v84; // [rsp+B0h] [rbp-39h]
  char *v85; // [rsp+B8h] [rbp-31h]
  unsigned __int8 *v86; // [rsp+C0h] [rbp-29h]
  __int16 v87; // [rsp+C8h] [rbp-21h] BYREF
  char v88; // [rsp+CAh] [rbp-1Fh]
  int v89; // [rsp+CCh] [rbp-1Dh]
  __int16 v90; // [rsp+D0h] [rbp-19h]
  __int128 v91; // [rsp+D8h] [rbp-11h]
  unsigned __int8 *v92; // [rsp+140h] [rbp+57h] BYREF
  void *Buf1; // [rsp+148h] [rbp+5Fh]
  size_t Size; // [rsp+150h] [rbp+67h]
  void *v95; // [rsp+158h] [rbp+6Fh]

  v95 = a4;
  Size = a3;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v8 = 0LL;
  v61 = *((_WORD *)this + 1);
  v9 = (unsigned __int8 *)(v6 + 10);
  v62 = *((_BYTE *)this + 4);
  v10 = 0;
  Source = 0;
  LOBYTE(v92) = 0;
  v64 = 0;
  *(_OWORD *)v65 = 0LL;
  while ( 1 )
  {
    v11 = v9;
    v12 = *((_QWORD *)this + 4);
    v13 = v9;
    if ( v62 == 1 )
    {
      v13 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) > v12 )
        goto LABEL_86;
      v65[0] = v9;
      memcpy_s(&Destination, 2uLL, v9, 2uLL);
      v10 = Destination;
      Source = Destination;
    }
    else if ( v62 == 2 )
    {
      v13 = v9 + 4;
      if ( (unsigned __int64)(v9 + 4) > v12 )
        goto LABEL_86;
      v65[0] = v9;
      memcpy_s(&Source, 4uLL, v9, 4uLL);
      v10 = Source;
    }
    v14 = v61;
    v64 = v61;
    if ( !v61 )
    {
      if ( (unsigned __int64)(v13 + 2) > v12 )
        goto LABEL_86;
      memcpy_s(&v64, 2uLL, v13, 2uLL);
      v14 = v64;
      v13 += 2;
      v10 = Source;
    }
    if ( (unsigned __int64)&v13[v14] > v12 )
    {
LABEL_86:
      *((_QWORD *)this + 4) = v9;
      v43 = 0;
      goto LABEL_87;
    }
    v15 = Size;
    v9 = &v13[v14];
    v65[1] = v13;
    v16 = Size == v14 ? memcmp_0(Buf1, v13, Size) : Size - v14;
    if ( v16 < 0 )
      break;
    v17 = *((_QWORD *)this + 2);
    if ( !v16 )
    {
      v20 = *((_WORD *)this + 3);
      v21 = *((_BYTE *)this + 8);
      v68 = v20;
      v22 = v9;
      v69 = v21;
      v23 = -1;
      v70 = 0;
      v24 = 0;
      v71 = 0;
      v72 = 0LL;
      if ( v17 )
      {
        v25 = (*((_QWORD *)this + 4) - (_QWORD)v9) / v17;
        if ( v10 > v25 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v25);
          v20 = *((_WORD *)this + 3);
          v21 = *((_BYTE *)this + 8);
          v24 = v71;
          v17 = *((_QWORD *)this + 2);
          v10 = Source;
        }
        v26 = (unsigned __int8 *)v10;
        v27 = v10 * v17;
        *(_OWORD *)Buf2 = 0LL;
        v92 = v26;
        v28 = 0;
        v29 = &v9[v27];
        v74 = v20;
        v86 = v29;
        v75 = v21;
        v76 = 0;
        v77 = 0;
        if ( v26 )
        {
          while ( 1 )
          {
            v30 = *((_QWORD *)this + 4);
            v31 = ((unsigned __int64)v26 >> 1) * *((_QWORD *)this + 2);
            v73 = (unsigned __int8 *)((unsigned __int64)v26 >> 1);
            v32 = &v22[v31];
            v33 = (char *)v32;
            if ( v75 == 1 )
            {
              v33 = (char *)(v32 + 2);
              if ( (unsigned __int64)(v32 + 2) > v30 )
                goto LABEL_42;
              Buf2[0] = v32;
              memcpy_s(&Destination, 2uLL, v32, 2uLL);
              v76 = Destination;
            }
            else if ( v75 == 2 )
            {
              v33 = (char *)(v32 + 4);
              if ( (unsigned __int64)(v32 + 4) > v30 )
                goto LABEL_42;
              Buf2[0] = v32;
              memcpy_s(&v76, 4uLL, v32, 4uLL);
            }
            v28 = v74;
            v77 = v74;
            if ( v74 )
              goto LABEL_40;
            v85 = v33 + 2;
            if ( (unsigned __int64)(v33 + 2) <= v30 )
            {
              memcpy_s(&v77, 2uLL, v33, 2uLL);
              v33 = v85;
              v28 = v77;
LABEL_40:
              if ( (unsigned __int64)&v33[v28] <= v30 )
              {
                Buf2[1] = v33;
                v32 = (unsigned __int8 *)&v33[v28];
              }
            }
LABEL_42:
            v34 = a5;
            if ( a5 == v28 )
              v35 = memcmp_0(v95, Buf2[1], a5);
            else
              v35 = a5 - v28;
            if ( v35 <= 0 )
              v26 = v73;
            else
              v26 = &v92[-1LL - (_QWORD)v73];
            v92 = v26;
            if ( v35 <= 0 )
              v32 = v22;
            v22 = v32;
            if ( !v26 )
            {
              v24 = v71;
              v29 = v86;
              goto LABEL_53;
            }
          }
        }
        v34 = a5;
LABEL_53:
        if ( v22 < v29 )
        {
          v36 = v22;
          v37 = *((_QWORD *)this + 4);
          if ( v69 == 1 )
          {
            v36 = v22 + 2;
            if ( (unsigned __int64)(v22 + 2) <= v37 )
            {
              *(_QWORD *)&v72 = v22;
              memcpy_s(v66, 2uLL, v22, 2uLL);
              v70 = v66[0];
              goto LABEL_60;
            }
LABEL_68:
            v38 = (unsigned __int8 *)*((_QWORD *)&v72 + 1);
          }
          else
          {
            if ( v69 == 2 )
            {
              v36 = v22 + 4;
              if ( (unsigned __int64)(v22 + 4) > v37 )
                goto LABEL_68;
              *(_QWORD *)&v72 = v22;
              memcpy_s(&v70, 4uLL, v22, 4uLL);
            }
LABEL_60:
            v24 = v68;
            v71 = v68;
            if ( !v68 )
            {
              if ( (unsigned __int64)(v36 + 2) > v37 )
                goto LABEL_68;
              memcpy_s(&v71, 2uLL, v36, 2uLL);
              v24 = v71;
              v36 += 2;
            }
            v38 = (unsigned __int8 *)*((_QWORD *)&v72 + 1);
            if ( (unsigned __int64)&v36[v24] <= v37 )
              v38 = v36;
            *((_QWORD *)&v72 + 1) = v38;
          }
          if ( v34 == v24 )
            v23 = memcmp_0(v95, v38, v34);
          else
            v23 = v34 - v24;
LABEL_77:
          if ( !v23 )
          {
            if ( v69 )
            {
              wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v68, v70 + a6);
            }
            else if ( !*((_BYTE *)this + 56) )
            {
              *((_BYTE *)this + 56) = 0;
              return 1;
            }
            result = 1;
            *((_BYTE *)this + 56) = 1;
            return result;
          }
        }
      }
      else
      {
        v39 = 0;
        if ( v10 )
        {
          v40 = a5;
          while ( 1 )
          {
            v41 = (unsigned __int8 *)*((_QWORD *)this + 4);
            v92 = v22;
            if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v68, &v92, v41) )
              break;
            v23 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v68, v95, v40);
            if ( v23 > 0 )
            {
              v22 = v92;
              if ( ++v39 < Source )
                continue;
            }
            goto LABEL_77;
          }
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v39);
          goto LABEL_77;
        }
      }
      v9 = v22;
      if ( !v22 )
        return 1;
      v43 = 1;
      v8 = 0LL;
      LOBYTE(v92) = 1;
LABEL_87:
      v44 = 0LL;
      if ( !v43 )
      {
        v15 = Size;
        goto LABEL_89;
      }
      goto LABEL_96;
    }
    v73 = v9;
    if ( v17 )
    {
      v18 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / v17;
      if ( v10 > v18 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v18);
        v17 = *((_QWORD *)this + 2);
        v10 = Source;
      }
      v9 += v17 * v10;
      v8 = 0LL;
    }
    else
    {
      v8 = 0LL;
      v87 = *((_WORD *)this + 3);
      v19 = 0;
      v88 = *((_BYTE *)this + 8);
      v89 = 0;
      v90 = 0;
      v91 = 0LL;
      if ( v10 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v87,
                  &v73,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v19;
        }
        while ( v19 < Source );
        v9 = v73;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v19);
      v10 = Source;
    }
  }
  v9 = v11;
LABEL_89:
  v65[1] = Buf1;
  Source = 1;
  v64 = v15;
  v65[0] = 0LL;
  v44 = v61 ? v61 : v15 + 2LL;
  if ( v62 == 1 )
  {
    v44 += 2LL;
  }
  else if ( v62 == 2 )
  {
    v44 += 4LL;
  }
LABEL_96:
  v45 = *((_WORD *)this + 3);
  v46 = *((_BYTE *)this + 8);
  v81 = a6;
  v82 = a5;
  v79 = v45;
  v80 = v46;
  v83 = 0LL;
  v84 = v95;
  v47 = v45 ? v45 : (unsigned __int16)a5 + 2LL;
  if ( v46 == 1 )
  {
    v47 += 2LL;
  }
  else if ( v46 == 2 )
  {
    v47 += 4LL;
  }
  v48 = *((_QWORD *)this + 5);
  v49 = v47 + v44;
  v50 = *((_QWORD *)this + 4);
  if ( v50 < v48 )
    v8 = *((_QWORD *)this + 5) - v50;
  if ( v8 < v49 )
    return 0;
  memmove_s(&v9[v49], v48 - v49 - (_QWORD)v9, v9, v50 - (_QWORD)v9);
  v51 = (_BYTE)v92 == 0;
  v52 = *((_QWORD *)this + 4) + v49;
  *((_QWORD *)this + 4) = v52;
  if ( v51 )
  {
    v53 = v9;
    if ( v62 == 1 )
    {
      v53 = v9 + 2;
      if ( (unsigned __int64)(v9 + 2) <= v52 )
      {
        p_Source = &v92;
        LOWORD(v92) = Source;
        v55 = 2LL;
        goto LABEL_113;
      }
    }
    else
    {
      if ( v62 == 2 )
      {
        v53 = v9 + 4;
        if ( (unsigned __int64)(v9 + 4) > v52 )
          goto LABEL_120;
        v55 = 4LL;
        p_Source = (unsigned __int8 **)&Source;
LABEL_113:
        memcpy_s(v9, v55, p_Source, v55);
      }
      if ( !v61 )
      {
        if ( (unsigned __int64)(v53 + 2) > v52 )
          goto LABEL_120;
        memcpy_s(v53, v52 - (_QWORD)v53, &v64, 2uLL);
        v53 += 2;
      }
      if ( (unsigned __int64)&v53[v64] <= v52 )
      {
        memcpy_s(v53, v52 - (_QWORD)v53, v65[1], v64);
        v9 = &v53[v64];
      }
    }
  }
  else
  {
    wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v61, 1u);
  }
LABEL_120:
  v56 = *((_QWORD *)this + 4);
  if ( v80 == 1 )
  {
    v57 = v9 + 2;
    if ( (unsigned __int64)(v9 + 2) <= v56 )
    {
      v58 = (unsigned int *)&v67;
      v67 = v81;
      v59 = 2LL;
      goto LABEL_126;
    }
  }
  else
  {
    if ( v80 == 2 )
    {
      v57 = v9 + 4;
      if ( (unsigned __int64)(v9 + 4) > v56 )
        goto LABEL_132;
      v59 = 4LL;
      v58 = &v81;
LABEL_126:
      memcpy_s(v9, v59, v58, v59);
      v9 = v57;
    }
    if ( !v79 )
    {
      if ( (unsigned __int64)(v9 + 2) > v56 )
        goto LABEL_132;
      memcpy_s(v9, v56 - (_QWORD)v9, &v82, 2uLL);
      v9 += 2;
    }
    if ( (unsigned __int64)&v9[v82] <= v56 )
      memcpy_s(v9, v56 - (_QWORD)v9, v84, v82);
  }
LABEL_132:
  *((_BYTE *)this + 56) = 1;
  return 1;
}
