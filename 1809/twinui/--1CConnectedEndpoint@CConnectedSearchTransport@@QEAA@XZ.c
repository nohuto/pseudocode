/*
 * XREFs of ??1CConnectedEndpoint@CConnectedSearchTransport@@QEAA@XZ @ 0x180008FA0
 * Callers:
 *     ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x180008F90 (--1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CConnectedSearchTransport::CConnectedEndpoint::~CConnectedEndpoint(
        CConnectedSearchTransport::CConnectedEndpoint *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    InternetCloseHandle(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    InternetCloseHandle(v3);
    *((_QWORD *)this + 1) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 17);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  v5 = (void *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v6 = (void *)*((_QWORD *)this + 10);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v7 = (void *)*((_QWORD *)this + 7);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
}
