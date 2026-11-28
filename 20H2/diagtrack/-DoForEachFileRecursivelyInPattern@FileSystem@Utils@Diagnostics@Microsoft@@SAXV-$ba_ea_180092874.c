/*
 * XREFs of ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180092874
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800929AC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009632C (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D61E0 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // r15
  unsigned __int16 v10; // cx
  unsigned int *i; // r9
  int v13; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v15 = v19;
  v9 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>(v19, a5);
  *(_QWORD *)&v16 = v18;
  memset_0(v18, 0, sizeof(v18));
  v10 = 0;
  v13 = 0x20000;
  v14 = 0;
  for ( i = (unsigned int *)&v13; ; v10 = *(_WORD *)i )
  {
    if ( v10 >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset<N> position");
      __debugbreak();
      JUMPOUT(0x1800929A5LL);
    }
    *(&v14 + ((unsigned __int64)v10 >> 5)) |= 1 << (v10 & 0x1F);
    i = (unsigned int *)((char *)i + 2);
    if ( i == &v14 )
      break;
  }
  v16 = *a3;
  v15 = *a2;
  v17 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    (unsigned int)&v17,
    0,
    (unsigned int)&v15,
    (unsigned int)&v16,
    v14,
    a4,
    (__int64)v18,
    v9);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(a5);
}
