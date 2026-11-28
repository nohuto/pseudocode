/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x18005EF54
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$6 @ 0x180062EA5 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::dtor$0 @ 0x1800A5BAB (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary_::_1_::dtor$0 @ 0x180113C3E (_Microsoft--Diagnostics--ITraceProfileDef--ParseFromBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x180254F3F (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--ParseFromBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x18027A4B9 (_Microsoft--Diagnostics--CreateSifActionDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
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
}
