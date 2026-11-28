/*
 * XREFs of ?_HandleBadAttributes@CFSTransfer@@AEAAJXZ @ 0x1804243FC
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1804244CC (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_HandleBadAttributes(CFSTransfer *this)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  DWORD v5; // ebx

  v2 = 2555907;
  v3 = (const WCHAR *)*((_QWORD *)this + 30);
  if ( v3 )
  {
    FileAttributesW = GetFileAttributesW(v3);
    v5 = FileAttributesW;
    if ( FileAttributesW != -1
      && (FileAttributesW & 7) != 0
      && SetFileAttributesW(*((LPCWSTR *)this + 30), FileAttributesW & 0xFFFFFFF8) )
    {
      *((_DWORD *)this + 196) = v5;
      return 2555908;
    }
  }
  return v2;
}
