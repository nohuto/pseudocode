/*
 * XREFs of ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x1801343E4 (--1-$deque@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x18015A8D8 (--1timed_mutex@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DFB74 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::`scalar deleting destructor'(char **this, char a2)
{
  std::deque<unsigned __int64>::~deque<unsigned __int64>(this + 40);
  std::timed_mutex::~timed_mutex((std::timed_mutex *)(this + 20));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x168);
  return this;
}
