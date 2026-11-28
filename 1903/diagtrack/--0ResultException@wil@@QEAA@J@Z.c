/*
 * XREFs of ??0ResultException@wil@@QEAA@J@Z @ 0x18015BBB0
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x18015C6B0 (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18022BAE0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180033F80 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(wil::ResultException *this, int a2)
{
  wil::ResultException *result; // rax
  _OWORD v5[9]; // [rsp+20h] [rbp-128h] BYREF
  _OWORD v6[9]; // [rsp+B0h] [rbp-98h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &wil::ResultException::`vftable';
  memset_0((char *)v5 + 8, 0, 0x88uLL);
  LODWORD(v5[0]) = 0;
  DWORD1(v5[0]) = a2;
  v6[0] = v5[0];
  v6[1] = v5[1];
  v6[2] = v5[2];
  v6[3] = v5[3];
  v6[4] = v5[4];
  v6[5] = v5[5];
  v6[6] = v5[6];
  v6[7] = v5[7];
  v6[8] = v5[8];
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  wil::StoredFailureInfo::SetFailureInfo(
    (wil::ResultException *)((char *)this + 24),
    (const struct wil::FailureInfo *)v6);
  *((_QWORD *)this + 23) = 0LL;
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  return result;
}
