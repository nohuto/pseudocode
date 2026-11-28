/*
 * XREFs of ??_GInflateStream@@QEAAPEAXI@Z @ 0x1800C40B8
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C3358 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C33A4 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800C8A90 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
InflateStream *__fastcall InflateStream::`scalar deleting destructor'(InflateStream *this)
{
  __int64 v2; // rdx
  void (__fastcall *v3)(_QWORD, __int64); // rax

  if ( this )
  {
    v2 = *((_QWORD *)this + 5);
    if ( v2 )
    {
      v3 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)this + 7);
      if ( v3 )
      {
        if ( *(_QWORD *)(v2 + 56) )
        {
          v3(*((_QWORD *)this + 8), *(_QWORD *)(v2 + 56));
          v2 = *((_QWORD *)this + 5);
          v3 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)this + 7);
        }
        v3(*((_QWORD *)this + 8), v2);
        *((_QWORD *)this + 5) = 0LL;
      }
    }
  }
  operator delete(this);
  return this;
}
