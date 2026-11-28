/*
 * XREFs of SerializeLinkToText @ 0x1801D1FE8
 * Callers:
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x1803FBE80 (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1801D1A78 (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 */

__int64 __fastcall SerializeLinkToText(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2)
{
  int v3; // ebx
  IStream *v4; // rax
  IStream *v5; // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (**a1)(a1, &GUID_00000109_0000_0000_c000_000000000046, &v8);
  if ( v3 >= 0 )
  {
    v4 = SHCreateMemStream(0LL, 0);
    v5 = v4;
    if ( v4 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v8 + 48LL))(v8, v4, 1LL);
      if ( v3 >= 0 )
      {
        v3 = IStream_Reset(v5);
        if ( v3 >= 0 )
        {
          v3 = IStream_Size(v5, &pui);
          if ( v3 >= 0 )
          {
            if ( pui.QuadPart <= 0xFFFFFFFF )
              v3 = BinaryToText(v6, (__int64)v5, pui.LowPart, a2);
            else
              v3 = -2147024362;
          }
        }
      }
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      v3 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v3;
}
