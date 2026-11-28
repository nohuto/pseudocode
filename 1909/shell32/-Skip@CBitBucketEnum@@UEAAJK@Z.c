/*
 * XREFs of ?Skip@CBitBucketEnum@@UEAAJK@Z @ 0x1802EF380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketEnum::Skip(CBitBucketEnum *this, int a2)
{
  _DWORD *v2; // r8
  __int64 result; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 3);
  result = 2147500037LL;
  if ( v2 )
  {
    *((_DWORD *)this + 8) += a2;
    if ( *((_DWORD *)this + 8) < *v2 )
    {
      return 0LL;
    }
    else
    {
      *((_DWORD *)this + 8) = *v2;
      return 1LL;
    }
  }
  return result;
}
