/*
 * XREFs of ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x1803FBE80
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1803F9D90 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x1803FA320 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SerializeLinkToText @ 0x1801D1FE8 (SerializeLinkToText.c)
 */

__int64 __fastcall CPublishedItem::_SerializeLink(CPublishedItem *this, struct IShellLinkW *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  HLOCAL v5; // rbx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v3 = SerializeLinkToText(a2, &hMem);
  if ( v3 >= 0 )
  {
    v4 = *((_QWORD *)this + 5);
    v5 = hMem;
    v7[1] = hMem;
    v7[0] = 31LL;
    v7[2] = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v4 + 32LL))(
           v4,
           L"serializedLink",
           v7);
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
