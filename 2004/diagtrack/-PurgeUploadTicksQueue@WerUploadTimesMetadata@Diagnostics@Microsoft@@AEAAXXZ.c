/*
 * XREFs of ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8BEC
 * Callers:
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C8698 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800C8CB4 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  ULONGLONG v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // rax

  v2 = GetTickCount64() - 172800000;
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 44);
    if ( !v3 )
      break;
    v4 = (_QWORD *)*((_QWORD *)this + 40);
    v5 = v4 ? *v4 : 0LL;
    v6 = *((_QWORD *)this + 43) >> 1;
    v7 = *((_QWORD *)this + 43) & 1LL;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8 * (v6 & (*(_QWORD *)(v5 + 16) - 1LL))) + 8 * v7) <= 0xA4CB800uLL )
      break;
    v8 = v4 ? *v4 : 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * (v6 & (*(_QWORD *)(v8 + 16) - 1LL))) + 8 * v7) >= v2 )
      break;
    *((_QWORD *)this + 44) = v3 - 1;
    if ( v3 == 1 )
      *((_QWORD *)this + 43) = 0LL;
    else
      ++*((_QWORD *)this + 43);
  }
}
