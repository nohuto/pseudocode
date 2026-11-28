/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18002CFB8
 * Callers:
 *     ATL_DllMain @ 0x18002CDA0 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_18067DF10 = (__int64)&unk_18067E330;
  hinst = a3;
  qword_18067DF08 = (__int64)a3;
  hInstance = a3;
  dword_18067DF18 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_18067DF50);
  InitializeCriticalSection(&stru_18067DF78);
  qword_18067DFA8 = 0LL;
  byte_18067DFB0 = 1;
  dword_18067DFC0 = 0;
  dword_18067DFD0 = 0;
  qword_18067DFC8 = 0LL;
  qword_18067DFD8 = 0LL;
  v4 = qword_18067DF10;
  if ( qword_18067DF10 )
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
  dword_18067DFE0 = 1;
  return 0LL;
}
