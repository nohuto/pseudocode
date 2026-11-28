/*
 * XREFs of ?EventAttribsLowerBound@PublisherManifestResource@@QEBAXTEventAttribsId@@AEAV?$PublisherManifestResourceEnum@UEventAttribsResource@@@@@Z @ 0x180289F2C
 * Callers:
 *     ?EventName@PublisherManifestResource@@QEBAPEB_WGE@Z @ 0x180289FCC (-EventName@PublisherManifestResource@@QEBAPEB_WGE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestResource::EventAttribsLowerBound(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // r11d
  __int64 v6; // r9
  unsigned int v7; // r11d
  unsigned int v8; // r8d
  __int64 v9; // r10
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
  {
    v7 = *(_DWORD *)(v3 + 8);
    v6 = v3 + 12;
    v8 = v7;
    while ( v8 )
    {
      v9 = v8 >> 1;
      if ( *(_DWORD *)(v6 + 8 * v9) >= a2 )
      {
        v8 >>= 1;
      }
      else
      {
        v6 += 8LL * (unsigned int)(v9 + 1);
        v8 += -1 - v9;
      }
    }
    v5 = v7 - ((v6 - (v3 + 12)) >> 3);
  }
  else
  {
    v5 = 0;
    v6 = 0LL;
  }
  result = a1 + 128;
  *(_QWORD *)a3 = a1 + 128;
  *(_QWORD *)(a3 + 8) = v6;
  *(_DWORD *)(a3 + 16) = v5;
  *(_DWORD *)(a3 + 20) = -1;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  return result;
}
