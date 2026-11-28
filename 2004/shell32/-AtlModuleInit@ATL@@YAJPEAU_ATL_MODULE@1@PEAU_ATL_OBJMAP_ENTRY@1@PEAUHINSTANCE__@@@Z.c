/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18009287C
 * Callers:
 *     ATL_DllMain @ 0x180092660 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_1806D7E00 = (__int64)&unk_1806D8600;
  hinst = a3;
  qword_1806D7DF8 = (__int64)a3;
  hInstance = a3;
  dword_1806D7E08 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_1806D7E40);
  InitializeCriticalSection(&stru_1806D7E68);
  qword_1806D7E98 = 0LL;
  byte_1806D7EA0 = 1;
  dword_1806D7EB0 = 0;
  dword_1806D7EC0 = 0;
  qword_1806D7EB8 = 0LL;
  qword_1806D7EC8 = 0LL;
  v4 = qword_1806D7E00;
  if ( qword_1806D7E00 )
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
  dword_1806D7ED0 = 1;
  return 0LL;
}
