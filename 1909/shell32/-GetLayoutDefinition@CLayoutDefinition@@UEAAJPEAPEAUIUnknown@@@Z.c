/*
 * XREFs of ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1802C7500
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1800BB250 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BB2A0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutDefinition::GetLayoutDefinition(IStream **this, struct IUnknown **a2)
{
  void *v4; // rcx
  int v5; // ebx
  IStream *v6; // rsi
  LPVOID v7; // rax
  void *v8; // rdi
  void *pv; // [rsp+20h] [rbp-38h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v5 = IStream_Size(this[3], &pui);
  if ( v5 >= 0 )
  {
    v5 = CTCoAllocPolicy::Alloc(v4, 1, pui.LowPart, &pv);
    if ( v5 >= 0 )
    {
      IStream_Reset(this[3]);
      v5 = IStream_Read(this[3], pv, pui.LowPart);
      if ( v5 >= 0 )
      {
        v6 = SHCreateMemStream((const BYTE *)pv, pui.LowPart);
        if ( v6 )
        {
          v7 = DirectUI::HAllocAndZero((DirectUI *)0x20);
          if ( v7 )
            v8 = (void *)CStreamWithLayoutType::CStreamWithLayoutType((__int64)v7, 3, (__int64)v6);
          else
            v8 = 0LL;
          if ( v8 )
          {
            v5 = QISearch(
                   v8,
                   &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   (void **)a2);
            CStreamWithLayoutType::Release((CStreamWithLayoutType *)v8);
          }
          else
          {
            v5 = -2147024882;
          }
          ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
        }
        else
        {
          v5 = -2147024882;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v5;
}
