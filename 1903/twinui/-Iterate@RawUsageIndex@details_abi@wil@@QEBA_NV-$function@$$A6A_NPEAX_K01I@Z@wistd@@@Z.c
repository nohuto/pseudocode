/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800144D4
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180014318 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180014604 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(
        wil::details_abi::RawUsageIndex *this,
        wistd::function<bool __cdecl(unsigned short const *)> *callback)
{
  int v4; // ebx
  wistd::__function::__base<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> *f; // rcx
  void *v7; // [rsp+40h] [rbp-29h] BYREF
  __int64 v8; // [rsp+48h] [rbp-21h] BYREF
  void *v9; // [rsp+50h] [rbp-19h] BYREF
  wil::details_abi::UsageIndexProperty index; // [rsp+58h] [rbp-11h] BYREF
  wil::details_abi::UsageIndexProperty value; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int count; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 *buffer; // [rsp+E0h] [rbp+77h] BYREF
  __int64 size; // [rsp+E8h] [rbp+7Fh] BYREF

  buffer = this->m_buffer.buffer + 10;
  index.c_size = this->c_indexSize;
  index.c_countSize[0] = this->c_indexCountSize[0];
  value.c_size = this->c_valueSize;
  value.c_countSize[0] = this->c_valueCountSize[0];
  index.count = 0;
  index.size = 0;
  *(_OWORD *)&index.countBuffer = 0LL;
  value.count = 0;
  value.size = 0;
  *(_OWORD *)&value.countBuffer = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(&index, &buffer, this->m_buffer.bufferEnd) )
  {
    v4 = 0;
    if ( index.count )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(&value, &buffer, this->m_buffer.bufferEnd) )
      {
        f = (wistd::__function::__base<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> *)callback->__f_;
        count = value.count;
        size = value.size;
        v7 = value.value;
        v8 = index.size;
        v9 = index.value;
        if ( !f )
          __fastfail(7u);
        if ( !f->operator()(f, &v9, (unsigned __int64 *)&v8, &v7, (unsigned __int64 *)&size, &count) )
        {
          wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(callback);
          return 0;
        }
        if ( ++v4 >= index.count )
          goto LABEL_2;
      }
    }
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(callback);
  return 1;
}
