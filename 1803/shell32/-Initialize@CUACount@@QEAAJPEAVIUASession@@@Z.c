/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180024A38
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180023F80 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180025614 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180026114 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180451CE8 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180451F6C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetSessionId@CUASession@@UEAAIXZ @ 0x1800265A0 (-GetSessionId@CUASession@@UEAAIXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUACount::Initialize(CUACount *this, struct IUASession *a2)
{
  int v2; // eax
  int v4; // ecx
  unsigned int (__fastcall *v6)(CUASession *__hidden); // rax
  unsigned int SessionId; // eax

  v2 = *((_DWORD *)this + 20);
  *((_QWORD *)this + 9) = a2;
  if ( (v2 & 1) != 0 )
  {
    v4 = *(_DWORD *)this;
    if ( v4 != -1 )
      goto LABEL_3;
  }
  else
  {
    *(_DWORD *)this = -1;
    v2 |= 1u;
    *((_DWORD *)this + 20) = v2;
    *(_QWORD *)((char *)this + 4) = 0LL;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    v4 = -1;
  }
  *((_DWORD *)this + 20) = v2 | 2;
LABEL_3:
  if ( v4 < 0 )
  {
    v6 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a2 + 8LL);
    if ( v6 == CUASession::GetSessionId )
      SessionId = CUASession::GetSessionId(a2);
    else
      SessionId = ((__int64 (__fastcall *)(struct IUASession *, struct IUASession *, _QWORD))v6)(a2, a2, 0LL);
    v4 = SessionId;
  }
  *(_DWORD *)this = v4;
  return 0LL;
}
