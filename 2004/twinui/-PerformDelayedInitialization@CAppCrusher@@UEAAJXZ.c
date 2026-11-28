/*
 * XREFs of ?PerformDelayedInitialization@CAppCrusher@@UEAAJXZ @ 0x18009EDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppCrusher::PerformDelayedInitialization(CAppCrusher *this)
{
  LPVOID *ppv; // rbx
  __int64 v2; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 176);
  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  result = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  return result;
}
