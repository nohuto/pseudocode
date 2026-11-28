/*
 * XREFs of sub_18039C9A4 @ 0x18039C9A4
 * Callers:
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 */

__int64 sub_18039C9A4()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx

  result = IsDesktopExplorerProcess();
  if ( (_DWORD)result )
  {
    result = Global_WindowsStorage_Untyped_MountPoint(v1);
    if ( *(_QWORD *)(result + 1328) )
    {
      v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
      CloseHandle(*(HANDLE *)(v3 + 1328));
      result = Global_WindowsStorage_Untyped_MountPoint(v4);
      *(_QWORD *)(result + 1328) = 0LL;
    }
  }
  return result;
}
