/*
 * XREFs of ?GetFileID@FileSystemBindData@wil@@UEAAJPEAT_LARGE_INTEGER@@@Z @ 0x1800D6050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::FileSystemBindData::GetFileID(wil::FileSystemBindData *this, union _LARGE_INTEGER *a2)
{
  *a2 = *(union _LARGE_INTEGER *)((char *)this + 608);
  return 0LL;
}
