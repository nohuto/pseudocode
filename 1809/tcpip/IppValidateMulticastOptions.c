/*
 * XREFs of IppValidateMulticastOptions @ 0x1C00A1334
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00A0D80 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0182374 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01824A8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0182580 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0182658 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C01826FC (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C01827F4 (IppProcessUnblockSource.c)
 * Callees:
 *     IppGroupTrace @ 0x1C00A1260 (IppGroupTrace.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateMulticastOptions(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // r15d
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v12; // r9
  const char *v13; // rdx

  v8 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 19688) != 2 )
    return 3221225659LL;
  if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 168))(a2) == 3 )
  {
    v10 = 0;
    if ( !a3 )
      return 0LL;
    while ( (*(unsigned int (__fastcall **)(__int64))(a1 + 168))(a4 + (unsigned int)(v8 * v10)) == 1 )
    {
      if ( ++v10 >= a3 )
        return 0LL;
    }
    v12 = a4 + (unsigned int)(v8 * v10);
    v13 = "Error validating multicast request: Not a valid source address";
  }
  else
  {
    v12 = a2;
    v13 = "Error validating multicast request: Not a multicast address";
  }
  IppGroupTrace(v9, (int)v13, (char *)a1, v12);
  return 3221225793LL;
}
