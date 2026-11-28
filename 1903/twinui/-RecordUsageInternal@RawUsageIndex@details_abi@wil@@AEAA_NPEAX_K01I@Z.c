/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18007B180
 * Callers:
 *     wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x18002AD50 (wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007E59C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18011DC94 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180014604 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180014B10 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180037984 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18007DA94 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     memcmp_0 @ 0x1800B03B9 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18011CDC8 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *indexData,
        size_t indexSize,
        void *valueData,
        size_t valueSize,
        unsigned int addend)
{
  unsigned __int8 *v6; // rdi
  unsigned __int64 v7; // r9
  void *v8; // r11
  unsigned __int8 *v10; // rdi
  unsigned int count; // r14d
  unsigned __int8 *bufferEnd; // r15
  unsigned __int8 *v13; // r13
  unsigned __int8 *v14; // rsi
  unsigned __int16 c_size; // ax
  unsigned __int8 *v16; // r12
  int v17; // eax
  int v18; // ecx
  unsigned __int64 c_fixedValueSize; // r11
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int16 c_valueSize; // r9
  unsigned int v23; // esi
  char v24; // r10
  unsigned __int16 v25; // cx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r13
  unsigned __int8 *v29; // r11
  unsigned __int8 *v30; // rdx
  unsigned __int8 *v31; // r12
  unsigned __int8 *v32; // r15
  size_t v33; // r15
  void *v34; // r12
  int v35; // eax
  int v36; // ecx
  char *v37; // rsi
  unsigned __int8 *v38; // r14
  int v39; // r14d
  bool v40; // al
  void *v41; // r10
  char v42; // r12
  __int64 v43; // rax
  __int64 v44; // r8
  char v45; // dl
  unsigned __int8 *v46; // r9
  unsigned __int64 v47; // rsi
  unsigned __int8 *bufferAllocEnd; // rdx
  unsigned __int8 *v49; // r8
  unsigned int v51; // esi
  unsigned __int64 v52; // r15
  void *v53; // r12
  unsigned __int8 *v54; // r8
  unsigned __int8 *buffer; // [rsp+20h] [rbp-99h] BYREF
  wil::details_abi::UsageIndexProperty index; // [rsp+28h] [rbp-91h] BYREF
  unsigned __int16 v57; // [rsp+48h] [rbp-71h] BYREF
  wil::details_abi::UsageIndexProperty v58; // [rsp+50h] [rbp-69h] BYREF
  wil::details_abi::UsageIndexProperty v59; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int8 *v60; // [rsp+90h] [rbp-29h]
  unsigned __int8 *v61; // [rsp+98h] [rbp-21h]
  wil::details_abi::UsageIndexProperty value; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int16 Destination; // [rsp+110h] [rbp+57h] BYREF
  void *Buf1; // [rsp+118h] [rbp+5Fh]
  size_t Size; // [rsp+120h] [rbp+67h]
  void *v66; // [rsp+128h] [rbp+6Fh]

  v66 = valueData;
  Size = indexSize;
  Buf1 = indexData;
  v6 = this->m_buffer.buffer;
  v7 = indexSize;
  v8 = indexData;
  if ( !v6 )
    return 0;
  v10 = v6 + 10;
  index.c_size = this->c_indexSize;
  index.c_countSize[0] = this->c_indexCountSize[0];
  count = 0;
  index.count = 0;
  index.size = 0;
  *(_OWORD *)&index.countBuffer = 0LL;
  while ( 1 )
  {
    bufferEnd = this->m_buffer.bufferEnd;
    v13 = v10;
    buffer = v10;
    if ( index.c_countSize[0] == 1 )
    {
      v14 = v10 + 2;
      if ( v10 + 2 > bufferEnd )
        goto LABEL_74;
      index.countBuffer = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      count = Destination;
      index.count = Destination;
LABEL_6:
      v8 = Buf1;
      v7 = Size;
      goto LABEL_7;
    }
    v14 = v10;
    if ( index.c_countSize[0] == 2 )
    {
      v14 = v10 + 4;
      if ( v10 + 4 > bufferEnd )
        goto LABEL_74;
      index.countBuffer = v10;
      memcpy_s(&index.count, 4uLL, v10, 4uLL);
      count = index.count;
      goto LABEL_6;
    }
LABEL_7:
    c_size = index.c_size;
    index.size = index.c_size;
    if ( !index.c_size )
    {
      if ( v14 + 2 > bufferEnd )
      {
LABEL_74:
        v42 = 0;
        this->m_buffer.bufferEnd = v10;
        v41 = 0LL;
        goto LABEL_57;
      }
      memcpy_s(&index.size, 2uLL, v14, 2uLL);
      c_size = index.size;
      v14 += 2;
      count = index.count;
      v7 = Size;
      v8 = Buf1;
    }
    v16 = &v14[c_size];
    if ( v16 > bufferEnd )
      goto LABEL_74;
    index.value = v14;
    v10 = &v14[c_size];
    if ( v7 == c_size )
    {
      v17 = memcmp_0(v8, v14, v7);
      v7 = Size;
      v18 = v17;
    }
    else
    {
      v18 = v7 - c_size;
    }
    if ( v18 < 0 )
      break;
    c_fixedValueSize = this->c_fixedValueSize;
    if ( !v18 )
    {
      c_valueSize = this->c_valueSize;
      v23 = 0;
      v24 = this->c_valueCountSize[0];
      v25 = 0;
      v58.size = 0;
      v58.c_size = c_valueSize;
      v58.c_countSize[0] = v24;
      v58.count = 0;
      *(_OWORD *)&v58.countBuffer = 0LL;
      if ( !c_fixedValueSize )
      {
        v41 = 0LL;
        if ( !count )
          goto LABEL_55;
        v52 = valueSize;
        v39 = -1;
        v53 = v66;
        while ( 1 )
        {
          v54 = this->m_buffer.bufferEnd;
          buffer = v10;
          if ( !wil::details_abi::UsageIndexProperty::Read(&v58, &buffer, v54) )
            break;
          v39 = wil::details_abi::UsageIndexProperty::Compare(&v58, v53, v52);
          if ( v39 > 0 )
          {
            v10 = buffer;
            if ( ++v23 < index.count )
              continue;
          }
          goto LABEL_48;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount(&index, v23);
        goto LABEL_48;
      }
      v26 = this->m_buffer.bufferEnd - this->m_buffer.buffer;
      if ( c_fixedValueSize == 4 )
        v27 = v26 >> 2;
      else
        v27 = v26 / c_fixedValueSize;
      if ( count > v27 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(&index, v27);
        c_fixedValueSize = this->c_fixedValueSize;
        c_valueSize = this->c_valueSize;
        v24 = this->c_valueCountSize[0];
        v25 = v58.size;
        count = index.count;
      }
      v28 = count;
      *(_OWORD *)&v59.countBuffer = 0LL;
      v59.c_size = c_valueSize;
      v29 = &v16[count * c_fixedValueSize];
      v59.c_countSize[0] = v24;
      v61 = v29;
      v59.count = 0;
      v59.size = 0;
      if ( count )
      {
        v30 = v16;
        buffer = v16;
        while ( 1 )
        {
          v31 = this->m_buffer.bufferEnd;
          v10 = &v30[(v28 >> 1) * this->c_fixedValueSize];
          v32 = v10;
          if ( v59.c_countSize[0] == 1 )
          {
            v32 = v10 + 2;
            if ( v10 + 2 > v31 )
              goto LABEL_32;
            v59.countBuffer = &v30[(v28 >> 1) * this->c_fixedValueSize];
            memcpy_s(&Destination, 2uLL, v10, 2uLL);
            v59.count = Destination;
          }
          else
          {
            if ( v59.c_countSize[0] != 2 )
              goto LABEL_29;
            v32 = v10 + 4;
            if ( v10 + 4 > v31 )
              goto LABEL_32;
            v59.countBuffer = &v30[(v28 >> 1) * this->c_fixedValueSize];
            memcpy_s(&v59.count, 4uLL, v10, 4uLL);
          }
          v30 = buffer;
LABEL_29:
          LOWORD(v23) = v59.c_size;
          v59.size = v59.c_size;
          if ( v59.c_size )
            goto LABEL_30;
          v60 = v32 + 2;
          if ( v32 + 2 <= v31 )
          {
            memcpy_s(&v59.size, 2uLL, v32, 2uLL);
            v30 = buffer;
            v32 = v60;
            LOWORD(v23) = v59.size;
LABEL_30:
            if ( &v32[(unsigned __int16)v23] <= v31 )
            {
              v59.value = v32;
              v10 = &v32[(unsigned __int16)v23];
            }
          }
LABEL_32:
          v33 = valueSize;
          v34 = v66;
          if ( valueSize == (unsigned __int16)v23 )
          {
            v35 = memcmp_0(v66, v59.value, valueSize);
            v30 = buffer;
            v36 = v35;
          }
          else
          {
            v36 = valueSize - (unsigned __int16)v23;
          }
          if ( v36 > 0 )
            v28 += -1LL - (v28 >> 1);
          else
            v28 >>= 1;
          if ( v36 <= 0 )
            v10 = v30;
          v30 = v10;
          buffer = v10;
          if ( !v28 )
          {
            v25 = v58.size;
            v29 = v61;
            goto LABEL_40;
          }
        }
      }
      v33 = valueSize;
      v34 = v66;
LABEL_40:
      if ( v10 >= v29 )
      {
LABEL_54:
        v41 = 0LL;
LABEL_55:
        buffer = v10;
        if ( !v10 )
          return 1;
        v42 = 1;
LABEL_57:
        v43 = 0LL;
        if ( !v42 )
          goto LABEL_72;
        goto LABEL_58;
      }
      v37 = (char *)v10;
      v38 = this->m_buffer.bufferEnd;
      if ( v58.c_countSize[0] == 1 )
      {
        v37 = (char *)(v10 + 2);
        if ( v10 + 2 > v38 )
          goto LABEL_105;
        v58.countBuffer = v10;
        memcpy_s(&v57, 2uLL, v10, 2uLL);
        v58.count = v57;
      }
      else if ( v58.c_countSize[0] == 2 )
      {
        v37 = (char *)(v10 + 4);
        if ( v10 + 4 > v38 )
          goto LABEL_105;
        v58.countBuffer = v10;
        memcpy_s(&v58.count, 4uLL, v10, 4uLL);
      }
      v25 = v58.c_size;
      v58.size = v58.c_size;
      if ( !v58.c_size )
      {
        if ( v37 + 2 > (char *)v38 )
        {
          v34 = v66;
          goto LABEL_105;
        }
        memcpy_s(&v58.size, 2uLL, v37, 2uLL);
        v25 = v58.size;
        v37 += 2;
        v34 = v66;
      }
      if ( &v37[v25] <= (char *)v38 )
      {
        v58.value = v37;
        goto LABEL_46;
      }
LABEL_105:
      v37 = (char *)v58.value;
LABEL_46:
      if ( v33 == v25 )
        v39 = memcmp_0(v34, v37, v33);
      else
        v39 = v33 - v25;
LABEL_48:
      if ( !v39 )
      {
        if ( v58.c_countSize[0] )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount(&v58, v58.count + addend);
        }
        else if ( !this->m_isDirty )
        {
          v40 = 0;
LABEL_52:
          this->m_isDirty = v40;
          return 1;
        }
        v40 = 1;
        goto LABEL_52;
      }
      goto LABEL_54;
    }
    buffer = v16;
    if ( c_fixedValueSize )
    {
      v20 = this->m_buffer.bufferEnd - this->m_buffer.buffer;
      if ( c_fixedValueSize == 4 )
        v21 = v20 >> 2;
      else
        v21 = v20 / c_fixedValueSize;
      if ( count > v21 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(&index, v21);
        c_fixedValueSize = this->c_fixedValueSize;
        v7 = Size;
        count = index.count;
      }
      v10 = &v16[c_fixedValueSize * count];
    }
    else
    {
      v59.c_size = this->c_valueSize;
      v59.c_countSize[0] = this->c_valueCountSize[0];
      v59.count = 0;
      v51 = 0;
      v59.size = 0;
      *(_OWORD *)&v59.countBuffer = 0LL;
      if ( count )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(&v59, &buffer, this->m_buffer.bufferEnd) )
            break;
          ++v51;
        }
        while ( v51 < index.count );
        v10 = buffer;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount(&index, v51);
      v7 = Size;
      count = index.count;
    }
    v8 = Buf1;
  }
  v42 = 0;
  buffer = v13;
  v10 = v13;
LABEL_72:
  index.size = Size;
  index.value = Buf1;
  index.count = 1;
  index.countBuffer = 0LL;
  v43 = wil::details_abi::UsageIndexProperty::GetSize(&index);
LABEL_58:
  LOWORD(v44) = this->c_valueSize;
  v45 = this->c_valueCountSize[0];
  value.count = addend;
  value.size = valueSize;
  value.c_size = v44;
  value.c_countSize[0] = v45;
  value.countBuffer = v41;
  value.value = v66;
  if ( (_WORD)v44 )
    v44 = (unsigned __int16)v44;
  else
    v44 = (unsigned __int16)valueSize + 2LL;
  if ( v45 == 1 )
  {
    v44 += 2LL;
  }
  else if ( v45 == 2 )
  {
    v44 += 4LL;
  }
  v46 = this->m_buffer.bufferEnd;
  v47 = v44 + v43;
  bufferAllocEnd = this->m_buffer.bufferAllocEnd;
  if ( v46 < bufferAllocEnd )
    v41 = (void *)(bufferAllocEnd - v46);
  if ( (unsigned __int64)v41 < v47 )
    return 0;
  memmove_s(&v10[v47], &bufferAllocEnd[-v47] - v10, v10, v46 - v10);
  v49 = &this->m_buffer.bufferEnd[v47];
  this->m_buffer.bufferEnd = v49;
  if ( v42 )
  {
    if ( index.c_countSize[0] )
      wil::details_abi::UsageIndexProperty::UpdateCount(&index, index.count + 1);
  }
  else
  {
    wil::details_abi::UsageIndexProperty::Write(&index, &buffer, v49);
  }
  wil::details_abi::UsageIndexProperty::Write(&value, &buffer, this->m_buffer.bufferEnd);
  this->m_isDirty = 1;
  return 1;
}
