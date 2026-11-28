/*
 * XREFs of ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18019430C
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     _lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator() @ 0x1800B3370 (_lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_--operator().c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180194B2C (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801961E4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const void *Src, unsigned __int64 a3)
{
  char v3; // bp
  unsigned __int64 v6; // rsi
  void *v7; // rax

  v3 = a3;
  v6 = a3 >> 2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = a3 >> 2;
  *((_DWORD *)this + 3) = a3 >> 2;
  *((_BYTE *)this + 16) = 0;
  if ( (unsigned int)(a3 >> 2) )
  {
    v7 = JsonInternal::PodVectorBase::Reallocate(0LL, 4LL * (unsigned int)v6, 0);
    *(_QWORD *)this = v7;
    memcpy_0(v7, Src, 4LL * (unsigned int)v6);
  }
  if ( (v3 & 3) != 0 || v6 > 0xFFFFFFFE )
    std::_Xlength_error("cbRawData invalid");
  JsonBuilder::ValidateData(this);
  return this;
}
