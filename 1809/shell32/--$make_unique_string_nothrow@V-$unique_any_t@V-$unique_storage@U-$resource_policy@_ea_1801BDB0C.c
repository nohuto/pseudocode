/*
 * XREFs of ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801BDB0C
 * Callers:
 *     _lambda_258a478ce2cd297fa5079271cddc3b2e_::operator() @ 0x1801BE194 (_lambda_258a478ce2cd297fa5079271cddc3b2e_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        char *a2)
{
  __int64 v2; // rax
  char *v5; // rax
  __int64 v6; // rdx
  rsize_t v7; // r14
  HANDLE ProcessHeap; // rax
  _WORD *v9; // rax
  _WORD *v10; // rbx
  _QWORD *result; // rax

  v2 = -1LL;
  if ( a2 )
  {
    v5 = a2;
    v6 = 0x7FFFFFFFLL;
    do
    {
      if ( !*(_WORD *)v5 )
        break;
      v5 += 2;
      --v6;
    }
    while ( v6 );
    v2 = (v5 - a2) >> 1;
  }
  v7 = 2 * v2;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, v7 + 2);
  v10 = v9;
  if ( v9 )
  {
    if ( a2 )
    {
      memcpy_s(v9, v7 + 2, a2, v7);
      v10[v7 / 2] = 0;
    }
    else
    {
      *v9 = 0;
    }
    v10[v7 / 2] = 0;
  }
  result = a1;
  *a1 = v10;
  return result;
}
