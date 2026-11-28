/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x180068DA4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$6 @ 0x18006CE45 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::dtor$0 @ 0x1800AD3FB (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary_::_1_::dtor$0 @ 0x18011389E (_Microsoft--Diagnostics--ITraceProfileDef--ParseFromBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x1802590EF (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--ParseFromBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x18027E669 (_Microsoft--Diagnostics--CreateSifActionDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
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
