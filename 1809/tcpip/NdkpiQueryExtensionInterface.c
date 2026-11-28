/*
 * XREFs of NdkpiQueryExtensionInterface @ 0x1C01B6D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NdkpiQueryExtensionInterface(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4)
{
  int v4; // r10d
  int v5; // r10d
  bool v6; // zf
  int v7; // r10d
  int v8; // r10d
  __int64 (*v9)(void); // rax

  v4 = *(_DWORD *)(a1 + 4);
  if ( v4 > 6 )
  {
    v7 = v4 - 7;
    v6 = v7 == 0;
  }
  else
  {
    if ( v4 == 6 )
    {
LABEL_8:
      v9 = *(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 8LL);
      return v9();
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      if ( *a2 != -1162711002
        || a2[1] != *(_DWORD *)&NDK_EXTENSION_ID_ADAPTER_RSS_DISPATCH.Data2
        || a2[2] != *(_DWORD *)NDK_EXTENSION_ID_ADAPTER_RSS_DISPATCH.Data4
        || a2[3] != *(_DWORD *)&NDK_EXTENSION_ID_ADAPTER_RSS_DISPATCH.Data4[4] )
      {
        v9 = **(__int64 (***)(void))(a1 + 16);
        return v9();
      }
      *a4 = &NdkpiAdapterPrivateDispatch;
      return 0LL;
    }
    v7 = v5 - 1;
    v6 = v7 == 0;
  }
  if ( v6 )
    goto LABEL_8;
  v8 = v7 - 1;
  if ( !v8 || (unsigned int)(v8 - 1) <= 1 )
    goto LABEL_8;
  return 3221225480LL;
}
