/*
 * XREFs of ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x180319720
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CMountPointRename::Rename(
        CMountPointRename *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( SetVolumeLabelW(a2, a3) )
    SHChangeNotify(0x20000, 5u, a2, a2);
  else
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
