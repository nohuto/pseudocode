/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x180089FE8
 * Callers:
 *     ATL_DllMain @ 0x180089DD0 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_18067DF30 = (__int64)&unk_18067E350;
  hinst = a3;
  qword_18067DF28 = (__int64)a3;
  hInstance = a3;
  dword_18067DF38 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_18067DF70);
  InitializeCriticalSection(&stru_18067DF98);
  qword_18067DFC8 = 0LL;
  byte_18067DFD0 = 1;
  dword_18067DFE0 = 0;
  dword_18067DFF0 = 0;
  qword_18067DFE8 = 0LL;
  qword_18067DFF8 = 0LL;
  v4 = qword_18067DF30;
  if ( qword_18067DF30 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_18067E000 = 1;
  return 0LL;
}
