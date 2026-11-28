/*
 * XREFs of sub_180352AF0 @ 0x180352AF0
 * Callers:
 *     sub_180347DC0 @ 0x180347DC0 (sub_180347DC0.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 */

__int64 __fastcall sub_180352AF0(LPCWSTR lpString2)
{
  unsigned int v2; // edi
  _RTL_RUN_ONCE *v3; // rax
  volatile signed __int32 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = 0;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_1800B465C(v3 + 7);
  v4 = (volatile signed __int32 *)sub_1800FC5D8(lpString2);
  if ( v4 )
  {
    v2 = 1;
    sub_1800FB84C(v4);
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  return v2;
}
