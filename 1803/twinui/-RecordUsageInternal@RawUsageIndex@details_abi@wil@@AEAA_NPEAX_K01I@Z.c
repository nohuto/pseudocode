/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180024DC0
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180021F58 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18003AD50 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800969C8 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18004243C (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800424DC (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180042580 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     memcmp_0 @ 0x180059617 (memcmp_0.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180096954 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18009699C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  size_t v7; // r9
  void *v8; // r11
  char *v10; // rbx
  unsigned int v11; // r14d
  unsigned __int64 v12; // r15
  char *v13; // r13
  char *v14; // rdi
  unsigned __int16 v15; // ax
  char *v16; // r12
  int v17; // eax
  int v18; // ecx
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int16 v22; // r9
  unsigned int v23; // edi
  char v24; // r10
  unsigned __int16 v25; // cx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r13
  char *v29; // r11
  char *v30; // rdx
  unsigned __int64 v31; // r12
  char *v32; // r14
  size_t v33; // r14
  void *v34; // r12
  int v35; // eax
  int v36; // ecx
  char *v37; // rdi
  unsigned __int64 v38; // r15
  int v39; // r15d
  char v40; // al
  unsigned __int64 v41; // r10
  char v42; // r12
  unsigned __int64 v43; // r9
  unsigned __int16 v44; // r8
  char v45; // dl
  __int64 v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // rax
  unsigned __int8 *v50; // r8
  unsigned __int16 v51; // cx
  unsigned int *p_Destination; // r8
  rsize_t v53; // r9
  unsigned __int64 v54; // rdi
  unsigned int v56; // edi
  unsigned __int64 v57; // r14
  void *v58; // r12
  unsigned __int8 *v59; // r8
  char *v60; // r14
  unsigned int *v61; // r8
  rsize_t v62; // r9
  void *Source; // [rsp+28h] [rbp-99h] BYREF
  unsigned __int16 v64; // [rsp+30h] [rbp-91h] BYREF
  char v65; // [rsp+32h] [rbp-8Fh]
  unsigned int v66; // [rsp+34h] [rbp-8Dh] BYREF
  unsigned __int16 v67; // [rsp+38h] [rbp-89h] BYREF
  void *v68[2]; // [rsp+40h] [rbp-81h]
  unsigned __int16 v69; // [rsp+50h] [rbp-71h] BYREF
  unsigned __int16 v70; // [rsp+58h] [rbp-69h] BYREF
  char v71; // [rsp+5Ah] [rbp-67h]
  int v72; // [rsp+5Ch] [rbp-65h] BYREF
  unsigned __int16 v73; // [rsp+60h] [rbp-61h] BYREF
  __int128 v74; // [rsp+68h] [rbp-59h]
  unsigned __int16 v75; // [rsp+78h] [rbp-49h] BYREF
  char v76; // [rsp+7Ah] [rbp-47h]
  int v77; // [rsp+7Ch] [rbp-45h] BYREF
  unsigned __int16 v78; // [rsp+80h] [rbp-41h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-39h]
  unsigned __int16 v80; // [rsp+98h] [rbp-29h]
  char v81; // [rsp+9Ah] [rbp-27h]
  unsigned int v82; // [rsp+9Ch] [rbp-25h] BYREF
  unsigned __int16 v83; // [rsp+A0h] [rbp-21h] BYREF
  unsigned __int64 v84; // [rsp+A8h] [rbp-19h]
  void *v85; // [rsp+B0h] [rbp-11h]
  char *v86; // [rsp+B8h] [rbp-9h]
  char *v87; // [rsp+C0h] [rbp-1h]
  unsigned __int16 Destination; // [rsp+118h] [rbp+57h] BYREF
  void *Buf1; // [rsp+120h] [rbp+5Fh]
  size_t Size; // [rsp+128h] [rbp+67h]
  void *v91; // [rsp+130h] [rbp+6Fh]

  v91 = a4;
  Size = a3;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  v7 = a3;
  v8 = a2;
  if ( !v6 )
    return 0;
  v10 = (char *)(v6 + 10);
  v11 = 0;
  v64 = *((_WORD *)this + 1);
  v65 = *((_BYTE *)this + 4);
  v66 = 0;
  v67 = 0;
  *(_OWORD *)v68 = 0LL;
  while ( 1 )
  {
    v12 = *((_QWORD *)this + 4);
    v13 = v10;
    Source = v10;
    if ( v65 == 1 )
    {
      v14 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v12 )
        goto LABEL_79;
      v68[0] = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      v11 = Destination;
      v66 = Destination;
LABEL_6:
      v8 = Buf1;
      v7 = Size;
      goto LABEL_7;
    }
    v14 = v10;
    if ( v65 == 2 )
    {
      v14 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v12 )
        goto LABEL_79;
      v68[0] = v10;
      memcpy_s(&v66, 4uLL, v10, 4uLL);
      v11 = v66;
      goto LABEL_6;
    }
LABEL_7:
    v15 = v64;
    v67 = v64;
    if ( !v64 )
    {
      if ( (unsigned __int64)(v14 + 2) > v12 )
      {
LABEL_79:
        v42 = 0;
        *((_QWORD *)this + 4) = v10;
        v41 = 0LL;
        goto LABEL_57;
      }
      memcpy_s(&v67, 2uLL, v14, 2uLL);
      v15 = v67;
      v14 += 2;
      v11 = v66;
      v7 = Size;
      v8 = Buf1;
    }
    v16 = &v14[v15];
    if ( (unsigned __int64)v16 > v12 )
      goto LABEL_79;
    v68[1] = v14;
    v10 = &v14[v15];
    if ( v7 == v15 )
    {
      v17 = memcmp_0(v8, v14, v7);
      v7 = Size;
      v18 = v17;
    }
    else
    {
      v18 = v7 - v15;
    }
    if ( v18 < 0 )
      break;
    v19 = *((_QWORD *)this + 2);
    if ( !v18 )
    {
      v22 = *((_WORD *)this + 3);
      v23 = 0;
      v24 = *((_BYTE *)this + 8);
      v25 = 0;
      v73 = 0;
      v70 = v22;
      v71 = v24;
      v72 = 0;
      v74 = 0LL;
      if ( !v19 )
      {
        v41 = 0LL;
        if ( !v11 )
          goto LABEL_55;
        v57 = a5;
        v39 = -1;
        v58 = v91;
        while ( 1 )
        {
          v59 = (unsigned __int8 *)*((_QWORD *)this + 4);
          Source = v10;
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v70,
                  (unsigned __int8 **)&Source,
                  v59) )
            break;
          v39 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v70, v58, v57);
          if ( v39 > 0 )
          {
            v10 = (char *)Source;
            if ( ++v23 < v66 )
              continue;
          }
          goto LABEL_48;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v64, v23);
        goto LABEL_48;
      }
      v26 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v19 == 4 )
        v27 = v26 >> 2;
      else
        v27 = v26 / v19;
      if ( v11 > v27 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v64, v27);
        v19 = *((_QWORD *)this + 2);
        v22 = *((_WORD *)this + 3);
        v24 = *((_BYTE *)this + 8);
        v25 = v73;
        v11 = v66;
      }
      v28 = v11;
      *(_OWORD *)Buf2 = 0LL;
      v75 = v22;
      v29 = &v16[v11 * v19];
      v76 = v24;
      v87 = v29;
      v77 = 0;
      v78 = 0;
      if ( v11 )
      {
        v30 = v16;
        Source = v16;
        while ( 1 )
        {
          v31 = *((_QWORD *)this + 4);
          v10 = &v30[(v28 >> 1) * *((_QWORD *)this + 2)];
          v32 = v10;
          if ( v76 == 1 )
          {
            v32 = v10 + 2;
            if ( (unsigned __int64)(v10 + 2) > v31 )
              goto LABEL_32;
            Buf2[0] = &v30[(v28 >> 1) * *((_QWORD *)this + 2)];
            memcpy_s(&Destination, 2uLL, v10, 2uLL);
            v77 = Destination;
          }
          else
          {
            if ( v76 != 2 )
              goto LABEL_29;
            v32 = v10 + 4;
            if ( (unsigned __int64)(v10 + 4) > v31 )
              goto LABEL_32;
            Buf2[0] = &v30[(v28 >> 1) * *((_QWORD *)this + 2)];
            memcpy_s(&v77, 4uLL, v10, 4uLL);
          }
          v30 = (char *)Source;
LABEL_29:
          LOWORD(v23) = v75;
          v78 = v75;
          if ( v75 )
            goto LABEL_30;
          v86 = v32 + 2;
          if ( (unsigned __int64)(v32 + 2) <= v31 )
          {
            memcpy_s(&v78, 2uLL, v32, 2uLL);
            v30 = (char *)Source;
            v32 = v86;
            LOWORD(v23) = v78;
LABEL_30:
            if ( (unsigned __int64)&v32[(unsigned __int16)v23] <= v31 )
            {
              Buf2[1] = v32;
              v10 = &v32[(unsigned __int16)v23];
            }
          }
LABEL_32:
          v33 = a5;
          v34 = v91;
          if ( a5 == (unsigned __int16)v23 )
          {
            v35 = memcmp_0(v91, Buf2[1], a5);
            v30 = (char *)Source;
            v36 = v35;
          }
          else
          {
            v36 = a5 - (unsigned __int16)v23;
          }
          if ( v36 > 0 )
            v28 += -1LL - (v28 >> 1);
          else
            v28 >>= 1;
          if ( v36 <= 0 )
            v10 = v30;
          Source = v10;
          v30 = v10;
          if ( !v28 )
          {
            v25 = v73;
            v29 = v87;
            goto LABEL_40;
          }
        }
      }
      v33 = a5;
      v34 = v91;
LABEL_40:
      if ( v10 >= v29 )
      {
LABEL_54:
        v41 = 0LL;
LABEL_55:
        Source = v10;
        if ( !v10 )
          return 1;
        v42 = 1;
LABEL_57:
        v43 = 0LL;
        if ( !v42 )
          goto LABEL_80;
        goto LABEL_58;
      }
      v37 = v10;
      v38 = *((_QWORD *)this + 4);
      if ( v71 == 1 )
      {
        v37 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v38 )
          goto LABEL_113;
        *(_QWORD *)&v74 = v10;
        memcpy_s(&v69, 2uLL, v10, 2uLL);
        v72 = v69;
      }
      else if ( v71 == 2 )
      {
        v37 = v10 + 4;
        if ( (unsigned __int64)(v10 + 4) > v38 )
          goto LABEL_113;
        *(_QWORD *)&v74 = v10;
        memcpy_s(&v72, 4uLL, v10, 4uLL);
      }
      v25 = v70;
      v73 = v70;
      if ( !v70 )
      {
        if ( (unsigned __int64)(v37 + 2) > v38 )
        {
          v34 = v91;
          goto LABEL_113;
        }
        memcpy_s(&v73, 2uLL, v37, 2uLL);
        v25 = v73;
        v37 += 2;
        v34 = v91;
      }
      if ( (unsigned __int64)&v37[v25] <= v38 )
      {
        *((_QWORD *)&v74 + 1) = v37;
        goto LABEL_46;
      }
LABEL_113:
      v37 = (char *)*((_QWORD *)&v74 + 1);
LABEL_46:
      if ( v33 == v25 )
        v39 = memcmp_0(v34, v37, v33);
      else
        v39 = v33 - v25;
LABEL_48:
      if ( !v39 )
      {
        if ( v71 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v70, v72 + a6);
        }
        else if ( !*((_BYTE *)this + 56) )
        {
          v40 = 0;
LABEL_52:
          *((_BYTE *)this + 56) = v40;
          return 1;
        }
        v40 = 1;
        goto LABEL_52;
      }
      goto LABEL_54;
    }
    Source = v16;
    if ( v19 )
    {
      v20 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v19 == 4 )
        v21 = v20 >> 2;
      else
        v21 = v20 / v19;
      if ( v11 > v21 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v64, v21);
        v19 = *((_QWORD *)this + 2);
        v7 = Size;
        v11 = v66;
      }
      v10 = &v16[v19 * v11];
    }
    else
    {
      v75 = *((_WORD *)this + 3);
      v76 = *((_BYTE *)this + 8);
      v77 = 0;
      v56 = 0;
      v78 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v75,
                  (unsigned __int8 **)&Source,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v56;
        }
        while ( v56 < v66 );
        v10 = (char *)Source;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v64, v56);
      v7 = Size;
      v11 = v66;
    }
    v8 = Buf1;
  }
  v10 = v13;
  v42 = 0;
  Source = v13;
LABEL_80:
  v67 = Size;
  v68[1] = Buf1;
  v66 = 1;
  v68[0] = 0LL;
  v43 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v64);
LABEL_58:
  v44 = *((_WORD *)this + 3);
  v45 = *((_BYTE *)this + 8);
  v82 = a6;
  v83 = a5;
  v80 = v44;
  v81 = v45;
  v84 = v41;
  v85 = v91;
  if ( v44 )
    v46 = v44;
  else
    v46 = (unsigned __int16)a5 + 2LL;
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
    v41 = v47 - v49;
  if ( v41 < v48 )
    return 0;
  memmove_s(&v10[v48], v47 - v48 - (_QWORD)v10, v10, v49 - (_QWORD)v10);
  v50 = (unsigned __int8 *)(v48 + *((_QWORD *)this + 4));
  *((_QWORD *)this + 4) = v50;
  if ( v42 )
  {
    if ( v65 )
    {
      v51 = v66 + 1;
      if ( v66 != v66 + 1 )
      {
        ++v66;
        if ( v65 == 1 )
        {
          Destination = v51;
          p_Destination = (unsigned int *)&Destination;
          v53 = 2LL;
          goto LABEL_71;
        }
        if ( v65 == 2 )
        {
          v53 = 4LL;
          p_Destination = &v66;
LABEL_71:
          memcpy_s(v68[0], v53, p_Destination, v53);
        }
      }
    }
  }
  else
  {
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v64,
      (unsigned __int8 **)&Source,
      v50);
    v10 = (char *)Source;
  }
  v54 = *((_QWORD *)this + 4);
  if ( v81 == 1 )
  {
    v60 = v10 + 2;
    if ( (unsigned __int64)(v10 + 2) > v54 )
      goto LABEL_77;
    v61 = (unsigned int *)&Destination;
    Destination = v82;
    v62 = 2LL;
LABEL_133:
    memcpy_s(v10, v62, v61, v62);
    v10 = v60;
LABEL_74:
    if ( !v80 )
    {
      if ( (unsigned __int64)(v10 + 2) > v54 )
        goto LABEL_77;
      memcpy_s(v10, v54 - (_QWORD)v10, &v83, 2uLL);
      v10 += 2;
    }
    if ( (unsigned __int64)&v10[v83] <= v54 )
      memcpy_s(v10, v54 - (_QWORD)v10, v85, v83);
  }
  else
  {
    if ( v81 != 2 )
      goto LABEL_74;
    v60 = v10 + 4;
    if ( (unsigned __int64)(v10 + 4) <= v54 )
    {
      v62 = 4LL;
      v61 = &v82;
      goto LABEL_133;
    }
  }
LABEL_77:
  *((_BYTE *)this + 56) = 1;
  return 1;
}
