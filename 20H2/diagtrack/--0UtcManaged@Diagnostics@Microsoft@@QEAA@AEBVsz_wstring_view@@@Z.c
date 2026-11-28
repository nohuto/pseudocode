/*
 * XREFs of ??0UtcManaged@Diagnostics@Microsoft@@QEAA@AEBVsz_wstring_view@@@Z @ 0x180179FAC
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180182258 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::UtcManaged *__fastcall Microsoft::Diagnostics::UtcManaged::UtcManaged(
        Microsoft::Diagnostics::UtcManaged *this,
        const struct sz_wstring_view *a2)
{
  Microsoft::Diagnostics::UtcManaged *result; // rax

  _Mtx_init_in_situ(this, 2);
  _Cnd_init_in_situ((Microsoft::Diagnostics::UtcManaged *)((char *)this + 80));
  _Cnd_init_in_situ((Microsoft::Diagnostics::UtcManaged *)((char *)this + 152));
  *((_DWORD *)this + 56) = 0;
  *((_BYTE *)this + 228) = 0;
  *((_DWORD *)this + 58) = 1;
  *((_DWORD *)this + 59) = 1;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_BYTE *)this + 296) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = &off_1802DAF80;
  result = this;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return result;
}
