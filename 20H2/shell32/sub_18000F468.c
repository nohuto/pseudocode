/*
 * XREFs of sub_18000F468 @ 0x18000F468
 * Callers:
 *     sub_18000F3D0 @ 0x18000F3D0 (sub_18000F3D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000F468(__int64 a1, _QWORD *a2)
{
  HRESULT Instance; // edi
  unsigned int v5; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  Instance = -2147467259;
  sub_1801265DC(&lpCriticalSection, a1 + 1648);
  v5 = *(_DWORD *)(a1 + 1640);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v5 )
  {
    lpCriticalSection = 0LL;
    sub_18001D3AC(&lpCriticalSection);
    lpCriticalSection = 0LL;
    Instance = CoCreateInstance(&stru_1805F7700, 0LL, 1u, &stru_1805F7710, (LPVOID *)&lpCriticalSection);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(LPCRITICAL_SECTION, _QWORD, const IID *, _QWORD *))&lpCriticalSection->DebugInfo->Flags)(
                   lpCriticalSection,
                   v5,
                   &stru_1805F8AF8,
                   a2);
    sub_18001D3AC(&lpCriticalSection);
  }
  return (unsigned int)Instance;
}
