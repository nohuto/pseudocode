/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800A8F6C
 * Callers:
 *     ATL_DllMain @ 0x1800A8CC0 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_18067ABA0 = (__int64)&unk_18067B010;
  hinst = a3;
  qword_18067AB98 = (__int64)a3;
  hInstance = a3;
  dword_18067ABA8 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_18067ABE0);
  InitializeCriticalSection(&stru_18067AC08);
  qword_18067AC38 = 0LL;
  byte_18067AC40 = 1;
  dword_18067AC50 = 0;
  dword_18067AC60 = 0;
  qword_18067AC58 = 0LL;
  qword_18067AC68 = 0LL;
  v4 = qword_18067ABA0;
  if ( qword_18067ABA0 )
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
  dword_18067AC70 = 1;
  return 0LL;
}
