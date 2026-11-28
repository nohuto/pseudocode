/*
 * XREFs of ?QueryGetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802F7100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMVPTokenData::QueryGetData(CMVPTokenData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // r9
  DWORD tymed; // r8d
  int v4; // ecx
  int v5; // edx

  cfFormat = a2->cfFormat;
  tymed = a2->tymed;
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( stru_180678A58.cfFormat == cfFormat )
    {
      v4 = 1;
      if ( (tymed & stru_180678A58.tymed) != 0 )
        continue;
    }
    v4 = 0;
    v5 = 1;
  }
  while ( !v4 );
  return v4 == 0;
}
