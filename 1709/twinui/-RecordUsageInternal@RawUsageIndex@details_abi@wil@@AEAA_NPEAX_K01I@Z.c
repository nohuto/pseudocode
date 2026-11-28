/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18003CE70
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800624D8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800635A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18015FFF0 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800A7034 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800A70D8 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800A717C (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     memcmp_0 @ 0x1800F0313 (memcmp_0.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18015FF7C (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18015FFC4 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *indexData,
        size_t indexSize,
        void *valueData,
        size_t valueSize,
        unsigned int addend)
{
  unsigned __int8 *buffer; // rbx
  void *v7; // r9
  char *v9; // rbx
  unsigned int v10; // r14d
  char v11; // r13
  char *v12; // r12
  unsigned __int8 *bufferEnd; // r15
  char *v14; // rsi
  unsigned __int16 v15; // ax
  int v16; // ecx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 c_fixedValueSize; // r9
  char *v21; // r13
  unsigned __int16 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  char v26; // al
  unsigned __int64 v27; // r12
  char *v28; // rdx
  unsigned __int16 c_size; // si
  char *v30; // rbx
  unsigned __int8 *v31; // r13
  char *v32; // r15
  size_t v33; // r15
  int v34; // ecx
  char *value; // rbx
  unsigned __int8 *v36; // rsi
  int v37; // esi
  bool v38; // al
  unsigned __int64 v39; // r9
  unsigned __int16 c_valueSize; // r8
  char v41; // dl
  __int64 v42; // rax
  unsigned __int8 *bufferAllocEnd; // rcx
  unsigned __int64 v44; // rsi
  unsigned __int8 *v45; // rax
  unsigned __int64 v46; // rcx
  unsigned __int8 *v47; // r8
  unsigned __int16 v48; // cx
  unsigned __int16 *p_Destination; // r8
  rsize_t v50; // r9
  unsigned __int8 *v51; // rsi
  unsigned int v53; // esi
  unsigned int v54; // ebx
  unsigned __int64 v55; // r15
  unsigned __int8 *v56; // r8
  char *v57; // r14
  unsigned int *v58; // r8
  rsize_t v59; // r9
  _BYTE index[40]; // [rsp+28h] [rbp-99h] OVERLAPPED BYREF
  unsigned __int16 v61; // [rsp+50h] [rbp-71h] BYREF
  wil::details_abi::UsageIndexProperty v62; // [rsp+58h] [rbp-69h] BYREF
  wil::details_abi::UsageIndexProperty v63; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int16 v64; // [rsp+98h] [rbp-29h]
  char v65; // [rsp+9Ah] [rbp-27h]
  unsigned int v66; // [rsp+9Ch] [rbp-25h] BYREF
  unsigned __int16 v67; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-19h]
  void *Source; // [rsp+B0h] [rbp-11h]
  char *v70; // [rsp+B8h] [rbp-9h]
  char *v71; // [rsp+C0h] [rbp-1h]
  unsigned __int16 Destination; // [rsp+118h] [rbp+57h] BYREF
  void *Buf1; // [rsp+120h] [rbp+5Fh]
  size_t Size; // [rsp+128h] [rbp+67h]
  void *v75; // [rsp+130h] [rbp+6Fh]

  v75 = valueData;
  Size = indexSize;
  Buf1 = indexData;
  buffer = this->m_buffer.buffer;
  v7 = indexData;
  if ( !buffer )
    return 0;
  v9 = (char *)(buffer + 10);
  *(_WORD *)&index[8] = this->c_indexSize;
  index[10] = this->c_indexCountSize[0];
  v10 = 0;
  *(_DWORD *)&index[12] = 0;
  *(_WORD *)&index[16] = 0;
  v11 = 0;
  *(_OWORD *)&index[24] = 0LL;
  while ( 1 )
  {
    v12 = v9;
    bufferEnd = this->m_buffer.bufferEnd;
    v14 = v9;
    *(_QWORD *)index = v9;
    if ( index[10] == 1 )
    {
      v14 = v9 + 2;
      if ( v9 + 2 > (char *)bufferEnd )
        goto LABEL_75;
      *(_QWORD *)&index[24] = v9;
      memcpy_s(&Destination, 2uLL, v9, 2uLL);
      v10 = Destination;
      *(_DWORD *)&index[12] = Destination;
LABEL_6:
      v7 = Buf1;
      indexSize = Size;
      goto LABEL_7;
    }
    if ( index[10] == 2 )
    {
      v14 = v9 + 4;
      if ( v9 + 4 > (char *)bufferEnd )
        goto LABEL_75;
      *(_QWORD *)&index[24] = v9;
      memcpy_s(&index[12], 4uLL, v9, 4uLL);
      v10 = *(_DWORD *)&index[12];
      goto LABEL_6;
    }
LABEL_7:
    v15 = *(_WORD *)&index[8];
    *(_WORD *)&index[16] = *(_WORD *)&index[8];
    if ( !*(_WORD *)&index[8] )
    {
      if ( v14 + 2 > (char *)bufferEnd )
      {
LABEL_75:
        this->m_buffer.bufferEnd = (unsigned __int8 *)v9;
        goto LABEL_53;
      }
      memcpy_s(&index[16], 2uLL, v14, 2uLL);
      v15 = *(_WORD *)&index[16];
      v14 += 2;
      v10 = *(_DWORD *)&index[12];
      indexSize = Size;
      v7 = Buf1;
    }
    if ( &v14[v15] > (char *)bufferEnd )
      goto LABEL_75;
    *(_QWORD *)&index[32] = v14;
    v9 = &v14[v15];
    v16 = indexSize == v15 ? memcmp_0(v7, v14, indexSize) : indexSize - v15;
    if ( v16 < 0 )
      break;
    if ( !v16 )
    {
      c_fixedValueSize = this->c_fixedValueSize;
      v62.c_size = this->c_valueSize;
      v21 = v9;
      v62.c_countSize[0] = this->c_valueCountSize[0];
      v62.count = 0;
      v22 = 0;
      v62.size = 0;
      *(_OWORD *)&v62.countBuffer = 0LL;
      if ( c_fixedValueSize )
      {
        v23 = this->m_buffer.bufferEnd - this->m_buffer.buffer;
        if ( c_fixedValueSize == 4 )
          v24 = v23 >> 2;
        else
          v24 = v23 / c_fixedValueSize;
        if ( v10 > v24 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v24);
          v22 = v62.size;
          v10 = *(_DWORD *)&index[12];
        }
        v25 = this->c_fixedValueSize;
        v63.c_size = this->c_valueSize;
        v26 = this->c_valueCountSize[0];
        v27 = v10;
        *(_OWORD *)&v63.countBuffer = 0LL;
        v63.c_countSize[0] = v26;
        v28 = &v9[v10 * v25];
        v63.count = 0;
        v71 = v28;
        c_size = 0;
        v63.size = 0;
        *(_QWORD *)index = v9;
        if ( v10 )
        {
          while ( 1 )
          {
            v30 = &v21[(v27 >> 1) * this->c_fixedValueSize];
            v31 = this->m_buffer.bufferEnd;
            v32 = v30;
            if ( v63.c_countSize[0] == 1 )
            {
              v32 = v30 + 2;
              if ( v30 + 2 > (char *)v31 )
                goto LABEL_31;
              v63.countBuffer = v30;
              memcpy_s(&Destination, 2uLL, v30, 2uLL);
              v63.count = Destination;
            }
            else if ( v63.c_countSize[0] == 2 )
            {
              v32 = v30 + 4;
              if ( v30 + 4 > (char *)v31 )
                goto LABEL_31;
              v63.countBuffer = v30;
              memcpy_s(&v63.count, 4uLL, v30, 4uLL);
            }
            c_size = v63.c_size;
            v63.size = v63.c_size;
            if ( v63.c_size )
              goto LABEL_29;
            v70 = v32 + 2;
            if ( v32 + 2 <= (char *)v31 )
            {
              memcpy_s(&v63.size, 2uLL, v32, 2uLL);
              v32 = v70;
              c_size = v63.size;
LABEL_29:
              if ( &v32[c_size] <= (char *)v31 )
              {
                v63.value = v32;
                v30 = &v32[c_size];
              }
            }
LABEL_31:
            v33 = valueSize;
            if ( valueSize == c_size )
              v34 = memcmp_0(v75, v63.value, valueSize);
            else
              v34 = valueSize - c_size;
            if ( v34 > 0 )
            {
              *(_QWORD *)index = v30;
              v21 = v30;
              v27 += -1LL - (v27 >> 1);
            }
            else
            {
              v21 = *(char **)index;
              v27 >>= 1;
            }
            if ( !v27 )
            {
              v22 = v62.size;
              v28 = v71;
              goto LABEL_37;
            }
          }
        }
        v33 = valueSize;
LABEL_37:
        if ( v21 < v28 )
        {
          value = v21;
          v36 = this->m_buffer.bufferEnd;
          if ( v62.c_countSize[0] == 1 )
          {
            value = v21 + 2;
            if ( v21 + 2 > (char *)v36 )
              goto LABEL_107;
            v62.countBuffer = v21;
            memcpy_s(&v61, 2uLL, v21, 2uLL);
            v62.count = v61;
          }
          else if ( v62.c_countSize[0] == 2 )
          {
            value = v21 + 4;
            if ( v21 + 4 > (char *)v36 )
              goto LABEL_107;
            v62.countBuffer = v21;
            memcpy_s(&v62.count, 4uLL, v21, 4uLL);
          }
          v22 = v62.c_size;
          v62.size = v62.c_size;
          if ( !v62.c_size )
          {
            if ( value + 2 > (char *)v36 )
              goto LABEL_107;
            memcpy_s(&v62.size, 2uLL, value, 2uLL);
            v22 = v62.size;
            value += 2;
          }
          if ( &value[v22] <= (char *)v36 )
          {
            v62.value = value;
            goto LABEL_43;
          }
LABEL_107:
          value = (char *)v62.value;
LABEL_43:
          if ( v33 == v22 )
            v37 = memcmp_0(v75, value, v33);
          else
            v37 = v33 - v22;
          goto LABEL_45;
        }
      }
      else
      {
        v54 = 0;
        if ( v10 )
        {
          v55 = valueSize;
          v37 = -1;
          while ( 1 )
          {
            v56 = this->m_buffer.bufferEnd;
            *(_QWORD *)index = v21;
            if ( !wil::details_abi::UsageIndexProperty::Read(&v62, (unsigned __int8 **)index, v56) )
              break;
            v37 = wil::details_abi::UsageIndexProperty::Compare(&v62, v75, v55);
            if ( v37 > 0 )
            {
              v21 = *(char **)index;
              if ( ++v54 < *(_DWORD *)&index[12] )
                continue;
            }
            goto LABEL_45;
          }
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v54);
LABEL_45:
          if ( !v37 )
          {
            if ( v62.c_countSize[0] )
            {
              wil::details_abi::UsageIndexProperty::UpdateCount(&v62, v62.count + addend);
            }
            else if ( !this->m_isDirty )
            {
              v38 = 0;
LABEL_49:
              this->m_isDirty = v38;
              return 1;
            }
            v38 = 1;
            goto LABEL_49;
          }
        }
      }
      v9 = v21;
      *(_QWORD *)index = v21;
      if ( !v21 )
        return 1;
      v11 = 1;
LABEL_53:
      v39 = 0LL;
      if ( !v11 )
        goto LABEL_76;
      goto LABEL_54;
    }
    v17 = this->c_fixedValueSize;
    *(_QWORD *)index = v9;
    if ( v17 )
    {
      v18 = this->m_buffer.bufferEnd - this->m_buffer.buffer;
      if ( v17 == 4 )
        v19 = v18 >> 2;
      else
        v19 = v18 / v17;
      if ( v10 > v19 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v19);
        v10 = *(_DWORD *)&index[12];
      }
      v9 += this->c_fixedValueSize * v10;
    }
    else
    {
      v63.c_size = this->c_valueSize;
      v63.c_countSize[0] = this->c_valueCountSize[0];
      v63.count = 0;
      v53 = 0;
      v63.size = 0;
      *(_OWORD *)&v63.countBuffer = 0LL;
      if ( v10 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(&v63, (unsigned __int8 **)index, this->m_buffer.bufferEnd) )
            break;
          ++v53;
        }
        while ( v53 < *(_DWORD *)&index[12] );
        v9 = *(char **)index;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v53);
      v10 = *(_DWORD *)&index[12];
    }
    indexSize = Size;
    v7 = Buf1;
  }
  v9 = v12;
  *(_QWORD *)index = v12;
LABEL_76:
  *(_QWORD *)&index[24] = 0LL;
  *(_WORD *)&index[16] = Size;
  *(_DWORD *)&index[12] = 1;
  *(_QWORD *)&index[32] = Buf1;
  v39 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&index[8]);
LABEL_54:
  c_valueSize = this->c_valueSize;
  v41 = this->c_valueCountSize[0];
  v66 = addend;
  v68 = 0LL;
  v67 = valueSize;
  v64 = c_valueSize;
  v65 = v41;
  Source = v75;
  if ( c_valueSize )
    v42 = c_valueSize;
  else
    v42 = (unsigned __int16)valueSize + 2LL;
  if ( v41 == 1 )
  {
    v42 += 2LL;
  }
  else if ( v41 == 2 )
  {
    v42 += 4LL;
  }
  bufferAllocEnd = this->m_buffer.bufferAllocEnd;
  v44 = v42 + v39;
  v45 = this->m_buffer.bufferEnd;
  if ( v45 >= bufferAllocEnd )
    v46 = 0LL;
  else
    v46 = bufferAllocEnd - v45;
  if ( v46 < v44 )
    return 0;
  memmove_s(&v9[v44], &this->m_buffer.bufferAllocEnd[-v44] - (unsigned __int8 *)v9, v9, v45 - (unsigned __int8 *)v9);
  v47 = &this->m_buffer.bufferEnd[v44];
  this->m_buffer.bufferEnd = v47;
  if ( v11 )
  {
    if ( index[10] )
    {
      v48 = *(_WORD *)&index[12] + 1;
      if ( *(_DWORD *)&index[12] != *(_DWORD *)&index[12] + 1 )
      {
        ++*(_DWORD *)&index[12];
        if ( index[10] == 1 )
        {
          Destination = v48;
          p_Destination = &Destination;
          v50 = 2LL;
          goto LABEL_67;
        }
        if ( index[10] == 2 )
        {
          v50 = 4LL;
          p_Destination = (unsigned __int16 *)&index[12];
LABEL_67:
          memcpy_s(*(void *const *)&index[24], v50, p_Destination, v50);
        }
      }
    }
  }
  else
  {
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&index[8],
      (unsigned __int8 **)index,
      v47);
    v9 = *(char **)index;
  }
  v51 = this->m_buffer.bufferEnd;
  if ( v65 == 1 )
  {
    v57 = v9 + 2;
    if ( v9 + 2 > (char *)v51 )
      goto LABEL_73;
    v58 = (unsigned int *)&Destination;
    Destination = v66;
    v59 = 2LL;
LABEL_128:
    memcpy_s(v9, v59, v58, v59);
    v9 = v57;
LABEL_70:
    if ( !v64 )
    {
      if ( v9 + 2 > (char *)v51 )
        goto LABEL_73;
      memcpy_s(v9, v51 - (unsigned __int8 *)v9, &v67, 2uLL);
      v9 += 2;
    }
    if ( &v9[v67] <= (char *)v51 )
      memcpy_s(v9, v51 - (unsigned __int8 *)v9, Source, v67);
  }
  else
  {
    if ( v65 != 2 )
      goto LABEL_70;
    v57 = v9 + 4;
    if ( v9 + 4 <= (char *)v51 )
    {
      v59 = 4LL;
      v58 = &v66;
      goto LABEL_128;
    }
  }
LABEL_73:
  this->m_isDirty = 1;
  return 1;
}
