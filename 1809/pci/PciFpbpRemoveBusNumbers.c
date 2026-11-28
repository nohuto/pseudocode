/*
 * XREFs of PciFpbpRemoveBusNumbers @ 0x1C005BAB4
 * Callers:
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C005B698 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C001A57C (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbCopyResourceDescriptor @ 0x1C005AF40 (PciFpbCopyResourceDescriptor.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C005AF90 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C005AFB4 (PciFpbInitializeResourceDescriptor.c)
 *     PciFpbResourceDescriptorSetRange @ 0x1C005B2AC (PciFpbResourceDescriptorSetRange.c)
 */

__int64 __fastcall PciFpbpRemoveBusNumbers(__int64 a1, _DWORD *a2, char a3, char a4)
{
  int v8; // eax
  ULONG v9; // edx
  __int64 result; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  int v13; // [rsp+20h] [rbp-28h]
  unsigned __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h] BYREF

  if ( a3
    && (PciFpbDestroyResourceDescriptor(a2),
        PciFpbInitializeResourceDescriptor(1, (__int64)a2),
        (*(_DWORD *)(a1 + 200) & 2) != 0) )
  {
    v8 = *(_DWORD *)(*(_QWORD *)a1 + 244LL);
    if ( a4 )
      v9 = (unsigned __int8)v8 + 1;
    else
      v9 = (unsigned __int8)v8;
    return PciFpbResourceDescriptorSetRange(a2, v9, (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 248LL), 1);
  }
  else
  {
    result = *(unsigned int *)(a1 + 200);
    if ( (result & 2) == 0 )
    {
      if ( a3 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 232))(*(_QWORD *)(a1 + 208), 1LL, &v15);
        PciFpbCopyResourceDescriptor(v15, (__int64)a2);
      }
      if ( a4 )
        PciFpbResourceDescriptorSetRange(
          a2,
          (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 244LL),
          (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 244LL),
          0);
      v14 = 0LL;
      v11 = 0LL;
      while ( 1 )
      {
        result = PciFpbResourceDescriptorFindNextConsecutiveRange(a2, v11, &v14, 0);
        if ( !result )
          break;
        LOBYTE(v13) = 0;
        v12 = result + v14;
        (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64, unsigned __int64, int))(a1 + 240))(
          *(_QWORD *)(a1 + 208),
          1LL,
          v14,
          result + v14 - 1,
          v13);
        v11 = v12;
        v14 = v12;
      }
    }
  }
  return result;
}
