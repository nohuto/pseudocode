/*
 * XREFs of ?GetHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18016F590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::GetHash(Microsoft::Diagnostics::ETWTriggerDef *this)
{
  unsigned __int64 v1; // r8
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r9
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  _QWORD *v8; // r9

  v1 = 0LL;
  v2 = (_QWORD *)((char *)this + 40);
  v3 = 0LL;
  v4 = 2LL;
  do
  {
    v3 ^= *v2++;
    --v4;
  }
  while ( v4 );
  if ( !*((_BYTE *)this + 73) )
    return v3 + *((unsigned int *)this + 14);
  if ( *((_BYTE *)this + 73) != 1 )
    return v3;
  v6 = (_QWORD *)((char *)this + 8);
  v7 = *((_QWORD *)this + 3);
  if ( v7 >= 2 )
  {
    v8 = v6;
    if ( v6[3] >= 8uLL )
    {
      v8 = (_QWORD *)*v6;
      v6 = (_QWORD *)*v6;
    }
    v1 = *((unsigned __int16 *)v8 + v7 - 1) | (unsigned __int64)(*((unsigned __int16 *)v6 + v7 - 2) << 16);
  }
  return v3 + v1;
}
