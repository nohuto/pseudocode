/*
 * XREFs of ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801798E4
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179988 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014E000 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180151A60 (--0-$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::InProcCallbacks *__fastcall Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  Microsoft::Diagnostics::InProcCallbacks *result; // rax

  Microsoft::Diagnostics::TpSerialWork::TpSerialWork(this);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 112));
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 400));
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 496));
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592));
  *((_QWORD *)this + 84) = 0LL;
  result = this;
  *((_QWORD *)this + 85) = 0LL;
  return result;
}
